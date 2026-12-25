// BSModelDB__BSModelProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModelDB__BSModelProcessor.h
#include "types/BSModelDB__BSModelProcessor.h"
struct BSModelDB__BSModelProcessor;
extern "C" char* BSModelDB_BSModelProcessor_dtor(BSModelDB__BSModelProcessor* a);  // 140fc8b00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401d1840  name: BSModelDB::BSModelProcessor::`scalar deleting destructor'  // src: LE_MAP (??_GBSModelProcessor@BSModelDB@@UAEPAXI@Z, matched by vtable slot 0x0 of BSModelDB::BSModelProcessor)
// sub_1401d1840: calls sub_140fc8b00(this); if (flag & 1) sub_1415a743c(this, 8); returns this.
BSModelDB__BSModelProcessor* BSModelDB__BSModelProcessor::Destruct_1401d1840(int flag /* src: GUESS (medium) */) {
    SKD_FN(1401d1840);
    BSModelDB_BSModelProcessor_dtor(this);
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;
}
