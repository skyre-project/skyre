// name: MapMenu::OnOpenJournal_Callback  // src: GUESS (confidence: low) (the callback MapMenu::Accept registers under the text at 141987330: JournalMenu::HandleTabSwitch(1))
// sub_14099bab0: MapMenu UI callback (registered by sub_14099cdc0 for str_141987330): sub_1409acff0(1); the callback's own
// argument is not read.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov cl,1; jmp sub_1409acff0
#include "types/Struct_140352f10.h"
extern "C" Struct_140352f10* JournalMenu_ToggleOpenJournal(unsigned char a1);  // 1409acff0

extern "C" Struct_140352f10* sub_14099bab0(void* args) {
    (void)args;
    return JournalMenu_ToggleOpenJournal(1);
}
