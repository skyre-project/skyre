// name: IMenu::~IMenu  // src: GUESS (confidence: low) (runs a cleanup helper on the object, then frees 0x48 bytes via the heap free, i.e. a deleting destru)
// sub_14173ba60: call sub_140110680(a1), then tail-call sub_1415a743c(DAT_14369ad10, 0x48).
#include "global_names.h"  // global names

// Opaque_14173ba60_menu: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14173ba60_menu;
extern "C" void* std_Tree_clear_10680(void* a1);  // 140110680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_14369ad10;

extern "C" long long sub_14173ba60(Opaque_14173ba60_menu* menu /* src: GUESS (low) */) {
    std_Tree_clear_10680(menu);
    return ((long long (*)(void*, unsigned int))operator_delete_sized)(g_pNode_2, 0x48);
}
