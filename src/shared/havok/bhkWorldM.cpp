// bhkWorldM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorldM.h
#include "types/MemoryManager.h"
#include "types/bhkWorld.h"
#include "types/bhkWorldM.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141082060_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141082060_base {
    unsigned char _pad_0[0x40];
    unsigned char broadPhaseSize[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141082060_base) == 0x48, "Struct_141082060_base layout");
}
extern "C" char vtbl_141a831e8[];
namespace {
struct V16 {
    unsigned long long a, b;
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
struct BaseGuard {
    void* p;
    __forceinline BaseGuard(void* a) : p(a) {}
    __forceinline ~BaseGuard() { ((bhkWorld*)p)->Destruct(); }
};
}

// sub_141082060  name: bhkWorldM::bhkWorldM  // src: LE_MAP (??0bhkWorldM@@QAE@ABUbhkWorldCinfo@@ABVhkVector4@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141082060 -- bhkWorldM ctor: base ctor, vtable, then three 16-byte settings blocks (p3, p4, p2+0x40) appended at +0xc710/+0xc720/+0xc730.
bhkWorldM* bhkWorldM::Construct(char* base /* src: GUESS (medium) */, void* settingsA__p, void* settingsB__p) {
    SKD_FN(141082060);
    V16* settingsA /* src: GUESS (medium) */ = (V16*)settingsA__p;
    V16* settingsB /* src: GUESS (medium) */ = (V16*)settingsB__p;
    this->bhkWorld::Construct(base);
    (*(void**)this) = vtbl_141a831e8;
    *(V16*)&this->worldTotalSize = *settingsA;
    *(V16*)&this->borderSize = *settingsB;
    // third block is copied from the base object's +0x40 field
    *(V16*)&this->broadPhaseSize = *(V16*)((Struct_141082060_base*)base)->broadPhaseSize;
    return this;
}

// sub_141082390  name: bhkWorldM::~bhkWorldM  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkWorldM, by order between named slots)
// sub_141082390: bhkWorldM scalar deleting destructor
bhkWorldM* bhkWorldM::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141082390);
    try {
        *(void**)this = &(*(void**)&vtbl_141a831e8);
        this->Destruct();  // src: GUESS (low)
        // bit 0: free the object; bit 2: alternate path via sub_141177a80
        if (flags & 1) {
            if (flags & 4) {
                crt_global_delete(this, 0xC740);
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(this, true);  // src: GUESS (low)
            }
        }
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
