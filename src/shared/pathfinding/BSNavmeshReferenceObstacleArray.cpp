// BSNavmeshReferenceObstacleArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshReferenceObstacleArray.h
#include "types/BSNavmeshReferenceObstacleArray.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d2980_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2980_member {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404d2980_member) == 0x18, "Struct_1404d2980_member layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1418dbc40[];
extern "C" long DAT_14331c620;
extern "C" long long ReleaseRefCountedArrayEntries_d2d60(void* holder);  // 1404d2d60
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1404d2980  name: BSNavmeshReferenceObstacleArray::BSNavmeshReferenceObstacleArray  // src: LE_MAP (??0BSNavmeshReferenceObstacleArray@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404d2980: BSNavmeshReferenceObstacleArray ctor (NiRefObject base, two embedded member ctors, refcount bump).
BSNavmeshReferenceObstacleArray* BSNavmeshReferenceObstacleArray::Construct() {
    SKD_FN(1404d2980);
    try {
        // base vtable first; the derived vtable below overwrites it
        *(void**)this = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)this = BSNavmeshReferenceObstacleArray_vftable;
        Struct_1404d2980_member* member = (Struct_1404d2980_member*)&this->obstacles;  // src: GUESS (medium) embedded member at +0x18
        BSTArrayHeapAllocator_ctor(member);
        BSTArrayBase_ctor(&member->unk10);
        this->sourceFormID = 0;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1404d3110  name: BSNavmeshReferenceObstacleArray::~BSNavmeshReferenceObstacleArray  // src: LE_MAP (??1BSNavmeshReferenceObstacleArray@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** BSNavmeshReferenceObstacleArray::Destruct() {
    SKD_FN(1404d3110);
    this->sourceFormID = 0;
    *(void**)this = BSNavmeshReferenceObstacleArray_vftable;
    // release the entry array embedded at +0x18
    ReleaseRefCountedArrayEntries_d2d60(&this->obstacles);
    void** vtbl = (void**)NiRefObject_vftable;  // src: GUESS (medium) final vtable pointer
    *(void***)this = vtbl;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return vtbl;  // src: GUESS (low)
}

// sub_1404d38a0  name: BSNavmeshReferenceObstacleArray::`scalar deleting destructor'  // src: LE_MAP (??_GBSNavmeshReferenceObstacleArray@@UAEPAXI@Z, matched by vtable slot 0x0 of BSNavmeshReferenceObstacleArray)
// sub_1404d38a0: BSNavmeshReferenceObstacleArray scalar deleting dtor (size 0x30 free)
BSNavmeshReferenceObstacleArray* BSNavmeshReferenceObstacleArray::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404d38a0);
    this->sourceFormID = 0;
    (*(void**)(this)) = BSNavmeshReferenceObstacleArray_vftable;
    ReleaseRefCountedArrayEntries_d2d60(&this->obstacles);  // ReleaseRefCountedArrayEntries  // src: GUESS (low)
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of flags: free the 0x30-byte object after destruction (scalar deleting dtor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}
