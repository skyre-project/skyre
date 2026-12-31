// BSIStateManagerModifier__BSIStateManagerStateListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIStateManagerModifier__BSIStateManagerStateListener.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/BGSGamebryoSequenceGenerator.h"
#include "types/BSIStateManagerModifier.h"
#include "types/BSIStateManagerModifier__BSIStateManagerStateListener.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bafbb0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bafbb0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bafbb0_tls) == 0x60, "Struct_140bafbb0_tls layout");
}

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
extern "C" long long BSIStateManagerModifier_OnStateEntry(char* self, long long* a2, long long arStateMachine);  // 140bb2d60

// sub_140bafbb0  name: BSIStateManagerModifier::BSIStateManagerStateListener::~BSIStateManagerStateListener  // src: GUESS (confidence: medium) (deleting dtor: resets vtable, flag bit 1 frees the object)
BSIStateManagerModifier__BSIStateManagerStateListener* BSIStateManagerModifier__BSIStateManagerStateListener::Destruct_140bafbb0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140bafbb0);
    (*(void**)this) = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return this;
    // flag bit 4: free directly with the fixed 0x18 listener size
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x18);
        return this;
    }
    uint16_t w = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int size;  // src: GUESS (medium)
    // 0xFFFF in the stored field means "use the default listener size"
    if (w == 0xFFFF)
        size = 0x18;
    else
        size = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low)
    obj->blockFree(this, size);
    return this;
}

// sub_140bb2ce0  name: BSIStateManagerModifier::BSIStateManagerStateListener::clone  // src: LE_MAP (?clone@BSIStateManagerStateListener@BSIStateManagerModifier@@UAEPAVhkbStateListener@@XZ, matched by vtable slot 0x6 of BSIStateManagerModifier::BSIStateManagerStateListener)
// sub_140bb2ce0: calls sub_140aa26b0(obj) then returns obj
BSIStateManagerModifier__BSIStateManagerStateListener* BSIStateManagerModifier__BSIStateManagerStateListener::AddRefAndReturnSelf() {
    SKD_FN(140bb2ce0);
    this->AddReference();
    return this;
}

// sub_140bb2d00  name: BSIStateManagerModifier::BSIStateManagerStateListener::onEnterImplementation  // src: LE_MAP (?onEnterImplementation@BSIStateManagerStateListener@BSIStateManagerModifier@@UAEXABVhkbContext@@AAVhkbStateMachine@@@Z, matched by vtable slot 0x3 of BSIStateManagerModifier::BSIStateManagerStateListener)
// sub_140bb2d00: null-checked dispatch via sub_140ace3b0, then sub_140bb2d60 when obj->+0x42 == 2
long long BSIStateManagerModifier__BSIStateManagerStateListener::onEnterImplementation_b2d00(long long* arContext /* name src: FO4_PDB */, long long arStateMachine /* name src: FO4_PDB */) {
    SKD_FN(140bb2d00);
    BSIStateManagerModifier* obj = (BSIStateManagerModifier*)*arContext;  // src: GUESS (medium) -- object reached through the context pointer
    BGSGamebryoSequenceGenerator* target = (BGSGamebryoSequenceGenerator*)*(int64_t*)&this->stateManager;  // src: GUESS (low) -- second operand passed to sub_140ace3b0 [retyped target -> BGSGamebryoSequenceGenerator: GUESS (confidence: low), read off the code]
    if (target) {
        if (obj->stateDataData) {
            obj = (BSIStateManagerModifier*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)obj->stateDataData, (char*)target);  // src: GUESS (low)
            if (obj) {
                if (obj->cloneState == 2)
                    return BSIStateManagerModifier_OnStateEntry((char*)obj, arContext, arStateMachine);  // src: GUESS (low)
            }
        }
    }
    return (long long)obj;  // src: GUESS (low)
}
