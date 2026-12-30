// name: GFxDisplayList::ReplaceDisplayObjectAtIndex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.652; declared void GFxDisplayList::ReplaceDisplayObjectAtIndex(unsigned __int64,GFxCharacter *))
// sub_140d3b6c0: bounds-checked table slot replace with release of old entry and addref of new one
#include "types/GFxDisplayList.h"
#include "types/Struct_140d31c00.h"
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" void sub_140d3b6c0(GFxDisplayList* displayList /* src: GUESS (medium) */, unsigned long long idx /* src: GUESS (low) */, Struct_140d31c00* newChild /* src: GUESS (medium) */) {
    // f18 at +0x18 (retail: mov qword ptr [rcx+0x18],0); pad[0x10] put it at +0x20
    struct Tbl {
        void** data;
        unsigned long long size;
        char pad10[0x8];
        unsigned long long f18;
    };
    static_assert(__builtin_offsetof(Tbl, f18) == 0x18, "Tbl layout");
    Tbl* t = (Tbl*)displayList;
    if (idx < t->size) {
        void** data = t->data;
        t->f18 = 0;
        void* old = data[idx];
        void** slot = &data[idx];
        if (old)
            GRefCountNTSImpl_Release(old);
        *slot = newChild;
        if (newChild)
            ++newChild->unk08;
    }
}
