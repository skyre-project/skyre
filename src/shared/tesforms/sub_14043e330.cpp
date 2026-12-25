// name: SettingsManager::SettingsManager  // src: GUESS (confidence: low) (singleton ctor zeroes fields, reads INI bytes/float into the object, and writes the global settings )
// sub_14043e330: singleton ctor (published in DAT_14219e5d8): clears +0x8..+0x18, three {array, lock} members at
// +0x20/+0x38/+0x50 (sub_140ce0cb0 / sub_140ce0970), scalars, then under alloc tag 0x25 copies three INI bytes and
// a float (squared into +0x80), and sets the global settings object's +0x304 to 3.0f.
#include "types/ShadowSceneNode.h"
#include "types/Struct_140375760.h"
#include "global_names.h"  // global names

struct ShadowSceneNode;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* DAT_14219e5d8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1420b0a08[];
extern "C" char DAT_1420b09d8[];
extern "C" char DAT_1420b09f0[];
extern "C" char DAT_1420d6798[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" Struct_140375760* sub_14043e330(Struct_140375760* self /* src: GUESS (high) */) {
    BSTSingletonSDMBase_QInstancePtr_pinstanceS = (char*)self;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    BSTArrayHeapAllocator_ctor(&self->unk20[0]);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk30[0]);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->unk38[0]);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk48[0]);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->unk50[0]);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk60[0]);  // src: GUESS (low)
    self->unk70 = 0;
    self->unk74 = 0x3f800000;  // 1.0f
    {
        TagScope tag(0x25);  // src: GUESS (low) scope guard for the allocation tag
        self->unk03 = *(unsigned char*)bForceFullDetail_Trees;
        self->unk78 = 0x3cf5c290;       // 0.03f
        *(unsigned*)&g_pMainShadowSceneNode->windMagnitude = 0x40400000;  // 3.0f
        self->unk01 = *(unsigned char*)bEnableTrees_Trees;
        self->unk02 = *(unsigned char*)bEnableTreeAnimations_Trees;
        self->unk80 = *(float*)fTreesMidLODSwitchDist_Display;
        float f = *(float*)fTreesMidLODSwitchDist_Display;  // src: GUESS (medium) value read from the same global
        self->unk80 = f * f;
    }
    return self;  // src: GUESS (low)
}
