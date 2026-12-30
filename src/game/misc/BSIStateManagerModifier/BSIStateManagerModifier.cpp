// BSIStateManagerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIStateManagerModifier.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/BSIStateManagerModifier.h"
#include <windows.h>
#include "types/hkbStateMachine.h"
#include "types/Struct_140bb2d60.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSIStateManagerModifier;

namespace {
// Struct_140bb2a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb2a00_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSIStateManagerModifier)
};
static_assert(sizeof(Struct_140bb2a00_self) == 0x40, "Struct_140bb2a00_self layout");
}

namespace {
// Struct_140bb2f50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb2f50_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of BSIStateManagerModifier)
};
static_assert(sizeof(Struct_140bb2f50_self) == 0xA, "Struct_140bb2f50_self layout");
}

namespace {
// Struct_140bb2b10_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb2b10_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb2b10_tls) == 0x60, "Struct_140bb2b10_tls layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(void* subobject /* src: GUESS (low) */);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03168[];
extern "C" char DAT_141a000a0[];
extern "C" char* hkStringPtr_ctor_a77c0(void* a);  // 140aa77c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" BSIStateManagerModifier* BSIStateManagerModifier_ctor_b2e20(BSIStateManagerModifier*, const BSIStateManagerModifier*);  // 140bb2e20
struct Obj;
extern "C" void BSIStateManagerModifier_dtor(void* self);  // 140bb2a90
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
// Struct_140bb2d60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb2d60_unk00 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
static_assert(sizeof(Struct_140bb2d60_unk00) == 0x60, "Struct_140bb2d60_unk00 layout");
}
namespace {
// Struct_140bb2d60_arContext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb2d60_arContext {
    Struct_140bb2d60_unk00* character;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb2d60_arContext) == 0x8, "Struct_140bb2d60_arContext layout");
}
// Opaque_140bb2d60_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb2d60_node;
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);
// 140ace660
namespace {
struct Entry {
    char* ptr;
    int id;
    int val;
};
}

// sub_140bb2950  name: BSIStateManagerModifier::BSIStateManagerModifier  // src: LE_MAP (??0BSIStateManagerModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.9, 2.1 above the next one)
BSIStateManagerModifier* BSIStateManagerModifier::Construct_140bb2950() {
    SKD_FN(140bb2950);
    BSIStateManagerModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSIStateManagerModifier)
    *(uint32_t*)&this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;  // vtable pointer for the base class
    this->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    *(void**)self = BSIStateManagerModifier_vftable;  // vtable pointer for the derived class
    this->stateVar = 0;
    this->stateDataData = 0;
    this->stateDataSize = 0;
    this->stateDataCapacityAndFlags = 0x80000000;
    *(void**)&this->stateManagerStateListener = BSIStateManagerModifier_BSIStateManagerStateListener_vftable;
    this->unk70 = 0x1FFFF;
    this->userData |= 3ULL;
    *(char**)&this->myStateListenerPStateManager = (char*)self;
    return self;  // src: GUESS (low)
}

// sub_140bb2a00  name: BSIStateManagerModifier::BSIStateManagerModifier  // src: LE_MAP (??0BSIStateManagerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bb2a00: BSIStateManagerModifier-style ctor (hkbNode base), returns this
BSIStateManagerModifier* BSIStateManagerModifier::Construct_140bb2a00() {
    SKD_FN(140bb2a00);
    Struct_140bb2a00_self* self /* src: GUESS (high) */ = (Struct_140bb2a00_self*)this;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    self->vtbl = BSIStateManagerModifier_vftable;
    *(void**)&this->stateManagerStateListener = BSIStateManagerModifier_BSIStateManagerStateListener_vftable;
    this->unk70 = 0x1FFFF;
    this->myStateListenerPStateManager = 0;
    this->userData |= 3ULL;
    *(char**)&this->myStateListenerPStateManager = (char*)self;
    return (BSIStateManagerModifier*)self;  // src: GUESS (low)
}

// sub_140bb2b10  name: BSIStateManagerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSIStateManagerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSIStateManagerModifier)
// sub_140bb2b10: TLS-fetch an allocator, allocate 0x80 bytes, tag size at +8, forward to sub_140bb2e20.
void* BSIStateManagerModifier::Clone() {
    SKD_FN(140bb2b10);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low)
    BSIStateManagerModifier* node = (BSIStateManagerModifier*)(  // src: GUESS (low)
        obj->blockAlloc(0x80));  // src: GUESS (medium)
    // size tag stored in the uint16_t at +8 (unk08)
    node->memSizeAndFlags = 0x80;
    return BSIStateManagerModifier_ctor_b2e20(node, this);  // src: GUESS (low)
}

// sub_140bb2f50  name: BSIStateManagerModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSIStateManagerModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSIStateManagerModifier)
BSIStateManagerModifier* BSIStateManagerModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bb2f50);
    Obj* self /* src: GUESS (high) */ = (Obj*)this;
    unsigned char flagBits = flags;  // src: GUESS (medium)
    BSIStateManagerModifier_dtor(self);
    if (!(flagBits & 1))
        return (BSIStateManagerModifier*)self;
    if (flagBits & 4) {
        crt_global_delete(self, 0x80);
        return (BSIStateManagerModifier*)self;
    }
    unsigned short rawId = ((Struct_140bb2f50_self*)self)->memSizeAndFlags;  // src: GUESS (low)
    unsigned int id;  // src: GUESS (medium)
    if (rawId == 0xFFFF)
        id = 0x80;
    else
        id = rawId;
    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium)
    hkMemoryAllocator* dispatchObj = tlsCtx->heap;  // src: GUESS (low)
    dispatchObj->blockFree(self, id);
    return (BSIStateManagerModifier*)self;
}

// sub_140bb2d60  name: BSIStateManagerModifier::OnStateEntry  // src: FO4_PDB (BSIStateManagerModifier::OnStateEntry, tufill sim 0.94)
// sub_140bb2d60: matches node pointer and id in [a1+0x58] table and sets [a1+0x50]
void BSIStateManagerModifier::OnStateEntry(void* arContext__p, hkbStateMachine* arStateMachine /* name src: FO4_PDB */) {
    SKD_FN(140bb2d60);
    Struct_140bb2d60* self /* src: GUESS (medium) */ = (Struct_140bb2d60*)this;
    Struct_140bb2d60_arContext* arContext /* name src: FO4_PDB */ = (Struct_140bb2d60_arContext*)arContext__p;
    Opaque_140bb2d60_node* node = (Opaque_140bb2d60_node*)(arContext->character)->unk58;  // src: GUESS (medium)
    int count = arStateMachine->activeTransitions.size;  // src: GUESS (low)
    int id;  // src: GUESS (medium)
    if (count > 0) {
        char* arr = (char*)arStateMachine->activeTransitions.data;
        id = *(int*)(arr + 0x28LL * (count - 1) + 0x20);
    } else {
        id = arStateMachine->currentStateID;
    }

    // clear low bit of flags before the lookup loop
    self->unk30 &= ~1ULL;
    bool found = false;
    int i = 0;
    do {
        if (!node || i >= self->unk60)
            break;
        char* match = hkbBehaviorGraph_getNodeClone_ce660((char*)node, (char*)arStateMachine);  // src: GUESS (medium)
        Entry* entries = (Entry*)self->unk58;
        if (match == entries[i].ptr && id == entries[i].id) {
            int val = entries[i].val;
            found = true;
            self->stateVar = val;
        }
        ++i;
    } while (!found);
}
