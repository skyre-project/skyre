// BSIFootIkRaycastInterfaceDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIFootIkRaycastInterfaceDB.h
#include "types/MemoryManager.h"
#include "types/BSIFootIkRaycastInterfaceDB.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14054a170_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a170_subobj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054a170_subobj) == 0x18, "Struct_14054a170_subobj layout");
}

namespace {
// Struct_14054a170_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054a170_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054a170_this) == 0x48, "Struct_14054a170_this layout");
}

namespace {
// Struct_14054a170_arrInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054a170_arrInfo {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14054a170_arrInfo) == 0x28, "Struct_14054a170_arrInfo layout");
}
extern "C" char vtbl_1418e9ce0[];
extern "C" char DAT_1418e9d20[];
extern "C" void* DAT_1431df418;
extern "C" char DAT_1420b3bd0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned int BSTArray_CachedRaycastData_BSTArrayHeapAllocator_SetSize(void* arr, unsigned int want);  // 14054c6f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void dtor_14054a290(void*);
namespace {
struct Guard {
    void* p;  // src: GUESS (medium)
    __forceinline Guard(void* x /* src: GUESS (medium) */) : p(x) {}
    __forceinline ~Guard() { dtor_14054a290(p); }
};
}
extern "C" char DAT_1418e9ce0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14054c2b0  name: BSIFootIkRaycastInterfaceDB::`scalar deleting destructor'  // src: LE_MAP (??_GBSIFootIkRaycastInterfaceDB@@MAEPAXI@Z, matched by vtable slot 0x0 of BSIFootIkRaycastInterfaceDB)
// BSIFootIkRaycastInterfaceDB scalar deleting dtor: set vptr, free(this, 8) if flag&1, return this.
BSIFootIkRaycastInterfaceDB* BSIFootIkRaycastInterfaceDB::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14054c2b0);
    *(void**)this = BSIFootIkRaycastInterfaceDB_vftable;
    // bit 0 of flags is the "free storage" delete flag
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
