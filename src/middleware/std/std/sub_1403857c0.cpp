// name: PrintExteriorCellIfNameMatches  // src: GUESS (confidence: medium) (the call slot of a lambda: prints a cell whose name has the searched text, with a title before the first)
// Prints an exterior cell to the console if its name has the searched text in it. The first match prints a title before it.
#include "global_names.h"  // global names
extern "C" const char* BSstristr(const char* text, const char* part);  // 140226a70: finds a text in another without regard to case
extern "C" void ConsoleLog_PrintLine(void* consoleLog, const char* format, ...);  // 14090f1b0: ConsoleLog::Print
extern "C" void* DAT_1431dfb70;  // the console's log

namespace {
struct CellNamePrinter {
    const void* vtbl;                   // 00
    const char* searched;               // 08
    bool* isTitlePrinted;               // 10
};
}

extern "C" void sub_1403857c0(const CellNamePrinter* self, const char* const* cellName, const char* const* pluginName) {
    const char* plugin = *pluginName;
    const char* cell = *cellName;
    if (!cell || !BSstristr(cell, self->searched))
        return;
    if (!*self->isTitlePrinted) {
        ConsoleLog_PrintLine(g_pConsoleLog, "----EXTERIOR CELLS--------------------");
        *self->isTitlePrinted = true;
    }
    if (plugin)
        ConsoleLog_PrintLine(g_pConsoleLog, "%s CELL: %s'", plugin, cell);
    else
        ConsoleLog_PrintLine(g_pConsoleLog, "CELL: %s'", cell);
}
