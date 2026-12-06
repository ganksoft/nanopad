#pragma once
#include <windows.h>
#include <commdlg.h>

class Editor;

class FindReplace
{
  public:
    FindReplace();

    void Initialize(HWND parent, const Editor *editor);
    void ShowFind();
    void ShowReplace();
    void FindNext(bool forward);
    bool HandleFindMessage(LPARAM lParam);

    HWND GetDialog() const
    {
        return m_hwndDialog;
    }
    static UINT GetFindMessageId();

  private:
    void DoFind(bool forward);
    void DoReplace();
    void DoReplaceAll();
    void PreFillFromSelection();

    // Looked up on each use: toggling word wrap recreates the EDIT control.
    HWND EditorHwnd() const;

    HWND m_hwndParent         = nullptr;
    const Editor *m_editor    = nullptr;
    HWND m_hwndDialog         = nullptr;
    FINDREPLACEW m_fr         = {};
    wchar_t m_findBuf[256]    = {};
    wchar_t m_replaceBuf[256] = {};
};
