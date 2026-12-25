// name: AIProcess::ApplyLipToNonFaceGen  // src: LE_MAP (?ApplyLipToNonFaceGen@AIProcess@@QAEXPBVLipSynchAnim@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 9.5)
#include "types/Struct_1402474c0.h"
#include "types/TESRace.h"
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}
struct IAnimationGraphManagerHolder;

// Opaque_1406f6240_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f6240_d;
extern "C" float DAT_143275608;
extern "C" float sub_140243ed0(void*, int, unsigned);
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
// IAnimationGraphManagerHolder::SetGraphVariable
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(IAnimationGraphManagerHolder*, void*, float);  // 1405535a0
namespace {
struct FS {
    char b[8];
    __forceinline FS(void* src) { BSFixedString_ctor_b1040(b, src); }
    __forceinline ~FS() { BSFixedString_Release(b); }
};
}
extern "C" void sub_1406f6240(AIProcess* t, Struct_1402474c0* a, Actor* c, Opaque_1406f6240_d* d) {
    HighProcessData* o = t->high;
    if (o) {
        TESRace* raceData = c->race;  // src: GUESS (medium)
        unsigned count = raceData->phonemeTargets.size;  // src: GUESS (medium)
        if (count == 0 && ((raceData->data.flags >> 1) & 1)) count = 0x10;
        *(float*)&o->lipAnimTime = appTimer_2 + *(float*)&o->lipAnimTime;
        float f = *(float*)&t->high->lipAnimTime;
        int frame = f * 30.0f;  // src: GUESS (low)
        if (count != 0) {
            u64 byteOffset = (unsigned long long)count << 3;  // src: GUESS (medium)
            do {
                count--;
                byteOffset -= 8;
                float s;
                if (a)
                    s = sub_140243ed0(a, frame, count);
                else
                    s = 0.0f;
                FS fs((char*)raceData->phonemeTargets.data + byteOffset);
                IAnimationGraphManagerHolder_SetGraphVariable((IAnimationGraphManagerHolder*)&(((Struct_VATS_target*)c)->unk38), fs.b, s);
            } while (count != 0);
        }
    }
}
