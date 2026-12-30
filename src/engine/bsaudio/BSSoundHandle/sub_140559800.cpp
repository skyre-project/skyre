// name: BSSoundHandle_PlayWithOptions  // src: GUESS (confidence: medium) (fetches manager, builds handle via GetSoundHandle, optionally sets position and follow object, then )
// sub_140559800: if self && self->+0x30, build a record via sub_140cca610/sub_140ccb320 and apply optional float-triple and pointer ops.
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
struct NiAVObject;

namespace {
// Struct_140559800_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140559800_holder {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140559800_holder) == 0x28, "Struct_140559800_holder layout");
}

namespace {
// Struct_140559800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140559800_self {
    unsigned char _pad_0[0x30];
    void* soundForm;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140559800_self) == 0x38, "Struct_140559800_self layout");
}
struct Obj140ccb320;
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610

extern "C" void sub_140559800(Struct_140559800_self* self /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, NiNode* follow /* src: GUESS (medium) */) {
    struct Rec {
        int handleId;
        char flag;
        int extra;
    };
    Rec record;  // src: GUESS (low)
    if (self) {
        Struct_140559800_holder* holder = (Struct_140559800_holder*)self->soundForm;  // src: GUESS (medium)
        int flagBits = flags;  // src: GUESS (medium)
        if (holder) {
            record.handleId = -1;
            record.flag = 0;
            record.extra = 0;
            // Singleton audio manager; the handle is built against it.
            BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            audioManager->GetSoundHandle(&record.handleId, &holder->soundDescriptor, flagBits | 0x10);  // src: GUESS (low)
            if (pos)
                BSSoundHandle_SetPosition_c99c0(&record.handleId, pos[0], pos[1], pos[2]);  // src: GUESS (low)
            if (follow)
                BSSoundHandle_SetObjectToFollow(&record.handleId, follow);  // src: GUESS (low)
            BSSoundHandle_Play(&record.handleId);  // src: GUESS (low)
        }
    }
}
