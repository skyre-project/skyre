// BGSWaterCollisionManager__bhkWaterfall: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager__bhkWaterfall.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_140fcca40.h"
#include "types/TESObjectREFR.h"
#include "types/BGSWaterCollisionManager__bhkWaterfall.h"
#include <windows.h>
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
#include "second_base.h"

namespace {
// Struct_140526290_children_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140526290_children_el {
    char* child;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];          // 08
};
}
struct BGSWaterCollisionManager__BGSWaterUpdateI;
struct TESObjectREFR;

namespace {
// Struct_140526290_refHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526290_refHdr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140526290_refHdr) == 0xC, "Struct_140526290_refHdr layout");
}

namespace {
// Struct_140526290_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140526290_item {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* children;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int childCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned refHandle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140526290_item) == 0x28, "Struct_140526290_item layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 14017ed00
extern "C" void BGSWaterCollisionManager_ApplyCurrent(float f, TESObjectREFR* node, void* child, void* ctx);  // 140526fb0
extern "C" char DAT_1418276f8[];
extern "C" char DAT_141827768[];
extern "C" char DAT_141820b98[];
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_dtor(BGSWaterCollisionManager__BGSWaterUpdateI* baseSubobject /* src: GUESS (low) */);  // 140524ee0
extern "C" BGSWaterCollisionManager__bhkWaterfall* BGSWaterCollisionManager_bhkWaterfall_delete(void* self, char flags);

// sub_1402f96a0  name: BGSWaterCollisionManager::bhkWaterfall::`scalar deleting destructor'  // src: LE_MAP (??_GbhkWaterfall@BGSWaterCollisionManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSWaterCollisionManager::bhkWaterfall)
// sub_1402f96a0: flag-driven release/dispatch of object a1 via TLS-held manager vtable.
BGSWaterCollisionManager__bhkWaterfall* BGSWaterCollisionManager__bhkWaterfall::Destruct_1402f96a0(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402f96a0);
    this->bhkWaterfall();
    havok::FinishDelete(this, flags, 0x68);
    return this;
}

// sub_140526290  name: BGSWaterCollisionManager::bhkWaterfall::Update  // src: FO4_PDB (?Update@bhkWaterfall@BGSWaterCollisionManager@@UEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 8.1)
// sub_140526290: for each entry of the array at self+0x10 (count +0x20): when self+0x38 is set, resolve the entry's
// handle (entry+0x20) via sub_14017ed00, call sub_140526fb0(f, node, child, self[0x38]) for each child
// (entry+0x18 count; entries of 16 bytes at inline +8 if [entry] < 0 else heap pointer +8), then drop the node ref
// (dec at node+0x28; (new & 0x3ff) == 0 -> destroy via vtbl[1] on node+0x20).
void BGSWaterCollisionManager__bhkWaterfall::ProcessCollisionEntries(float f /* src: GUESS (low) */) {
    SKD_FN(140526290);
    const WholeObject<BGSWaterCollisionManager__bhkWaterfall, 0x20> self(this);  // called through the BGSWaterCollisionManager::BGSWaterUpdateI part at 20
    unsigned count = self->unk10.size;  // src: GUESS (medium)
    for (unsigned long long byteOff = 0; count; byteOff += 8, --count) {  // src: GUESS (medium)
        Struct_140526290_item* item = (Struct_140526290_item*)*(char**)((char*)self->unk10.data + byteOff);  // src: GUESS (medium)
        Struct_140fcca40* ctx = (Struct_140fcca40*)self->unk38;  // src: GUESS (low)
        if (!ctx)
            continue;
        TESObjectREFR* node = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&item->refHandle, &node);
        if (node) {
            for (unsigned i = 0; i < item->childCount; ++i) {
                char* children = (char*)&item->children;  // src: GUESS (low)
                if (item->capacityFlags >= 0)
                    children = (char*)item->children;
                BGSWaterCollisionManager_ApplyCurrent(f, node, ((Struct_140526290_children_el*)children)[i].child, ctx);
            }
        }
        if (node) {
            BSHandleRefObject* refHdr = &static_cast<BSHandleRefObject&>(*node);  // src: GUESS (low)
            long newRefCount = _InterlockedExchangeAdd((volatile long*)&*(int*)&refHdr->_refCount, -1) - 1;  // src: GUESS (medium)
            if ((newRefCount & 0x3FF) == 0)
                refHdr->DeleteThis();
        }
    }
}

// sub_1405261e0  name: BGSWaterCollisionManager::bhkWaterfall::~bhkWaterfall  // src: LE_MAP (??1bhkWaterfall@BGSWaterCollisionManager@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** BGSWaterCollisionManager__bhkWaterfall::bhkWaterfall() {
    SKD_FN(1405261e0);
    *((void**)this) = BGSWaterCollisionManager_bhkWaterfall_vftable;
    void** secondBase = (void**)this + 4;  // src: GUESS (low) second base subobject, 0x20 bytes in
    *secondBase = BGSWaterCollisionManager_bhkWaterfall_vftable_BGSWaterCollisionManager_BGSWaterUpdateI;
    BGSWaterCollisionManager_BGSWaterUpdateI_dtor((BGSWaterCollisionManager__BGSWaterUpdateI*)secondBase);  // src: GUESS (low)
    *((void**)this) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}

// sub_1402f8c18  name: BGSWaterCollisionManager::bhkWaterfall::~bhkWaterfall`adjustor{32}'  // src: GUESS (confidence: medium) (slot 0 of BGSWaterCollisionManager::bhkWaterfall's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1402f96a0 = BGSWaterCollisionManager__bhkWaterfall::~BGSWaterCollisionManager__bhkWaterfall)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402f8c18: this-adjusting thunk (-0x20) to sub_1402f96a0
BGSWaterCollisionManager__bhkWaterfall* BGSWaterCollisionManager__bhkWaterfall::Destruct_1402f8c18(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f8c18);
    const WholeObject<BGSWaterCollisionManager__bhkWaterfall, 0x20> self(this);  // called through the BGSWaterCollisionManager::BGSWaterUpdateI part at 20
    return BGSWaterCollisionManager_bhkWaterfall_delete(self, deleteFlags);
}
