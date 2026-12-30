// name: hkbGenerateUtils::generateWithSceneModifiers  // src: LE_MAP (?generateWithSceneModifiers@hkbGenerateUtils@@SAXAAUhkbSceneCharacters@@PAPAVhkbSceneModifier@@HM@Z, matched by unique string "LtgenerateWithSceneModifiers")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afe680_unk00_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe680_unk00_el_b {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_140afe680_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140afe680_unk00_el {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140afe680_unk00_el) == 0x10, "Struct_140afe680_unk00_el layout");
}

namespace {
// Struct_140afe680_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe680_v20 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afe680_v20) == 0x18, "Struct_140afe680_v20 layout");
}

namespace {
// Struct_140afe680_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe680_v24 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afe680_v24) == 0x18, "Struct_140afe680_v24 layout");
}

namespace {
// Struct_140afe680_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe680_v7 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afe680_v7) == 0x20, "Struct_140afe680_v7 layout");
}

namespace {
// Struct_140afe680_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_a1 {
    Struct_140afe680_unk00_el* unk00;  // 00
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140afe680_a1) == 0x10, "Struct_140afe680_a1 layout");
}

namespace {
// Struct_140afe680_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_v14 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140afe680_v14) == 0x10, "Struct_140afe680_v14 layout");
}

namespace {
// Struct_140afe680_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140afe680_v19) == 0x20, "Struct_140afe680_v19 layout");
}

namespace {
// Struct_140afe680_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_v23 {
    unsigned char _pad_0[0x8];
    unsigned long long endCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140afe680_v23) == 0x20, "Struct_140afe680_v23 layout");
}

namespace {
// Struct_140afe680_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140afe680_value) == 0x20, "Struct_140afe680_value layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e4008[];
extern "C" char DAT_1419e4028[];
extern "C" char DAT_1419e4038[];
extern "C" char str_1419ba240[];
extern "C" void* hkbSceneModifierUtils_applySceneModifiers(void* a1, void* a2, unsigned a3, float a4);  // 140aff070
extern "C" void hkbBehaviorGraph_generate(void* a1, void* a2, void* a3, int a4, float a5, unsigned char a6);  // 140acd1d0

struct Opaque_140afe680_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140afe680(Struct_140afe680_a1* sceneCharacters, Opaque_140afe680_a2* sceneModifiers, unsigned numSceneModifier, float timestep) {
    Struct_140afe680_value* value = (Struct_140afe680_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe680_v7* unk08 = (Struct_140afe680_v7*)value->unk08;
    if ((unsigned long long)unk08 < value->unk18) {
        unk08->unk00 = str_LtgenerateWithSceneModifiers;
        unk08->unk10 = str_Stgenerate;
        unk08->unk08 = __rdtsc();
        value->unk08 = (unsigned long long)&unk08->unk18;
    }
    long long unk0C = sceneCharacters->unk0C;
    int index = 0;
    if ((int)unk0C >= 0) {
        char* unk00 = (char*)sceneCharacters->unk00;
        for (long long i = 0; i <= unk0C; ++i) {
            if (*(long long*)unk00 != -1) break;
            ++index;
            unk00 += 0x10;
        }
    }
    int curIndex = index;
    if (index <= (int)unk0C) {
        do {
            Struct_140afe680_v14* sceneCharacter = (Struct_140afe680_v14*)*(long long**)&((Struct_140afe680_unk00_el_b*)sceneCharacters->unk00)[curIndex].unk08;
            hkbBehaviorGraph_generate((void*)(sceneCharacters->unk00[curIndex].unk00 + 0x58LL),
                                      (void*)sceneCharacter->unk08, (void*)sceneCharacter->unk00, 0, 0.0f, 0);
            unk0C = sceneCharacters->unk0C;
            int position = curIndex + 1;
            if (position <= (int)unk0C) {
                long long poseIndex = position;
                char* unk00 = (char*)&sceneCharacters->unk00[position].unk00;
                do {
                    if (*(long long*)unk00 != -1) break;
                    ++position;
                    ++poseIndex;
                    unk00 += 0x10;
                } while (poseIndex <= unk0C);
            }
            curIndex = position;
        } while (curIndex <= (int)unk0C);
    }
    Struct_140afe680_v19* monitorStream = (Struct_140afe680_v19*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe680_v20* timerCommand = (Struct_140afe680_v20*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->unk18) {
        timerCommand->unk00 = str_LtgenerateWithSceneModifiers;
        timerCommand->unk08 = __rdtsc();
        monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    hkbSceneModifierUtils_applySceneModifiers(sceneCharacters, sceneModifiers, numSceneModifier, timestep);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe680_v23* endStream = (Struct_140afe680_v23*)result;
    Struct_140afe680_v24* endCommand = (Struct_140afe680_v24*)endStream->endCommand;
    if ((unsigned long long)endCommand < endStream->unk18) {
        endCommand->unk00 = str_lt;
        result = (void*)__rdtsc();
        endCommand->unk08 = (unsigned)(unsigned long long)result;
        endStream->endCommand = (unsigned long long)&endCommand->unk10;
    }
    return result;
}
