// name: hkbGenerateUtils::generateWithSceneModifiers  // src: LE_MAP (?generateWithSceneModifiers@hkbGenerateUtils@@SAXAAUhkbSceneCharacters@@PAPAVhkbSceneModifier@@HM@Z, matched by unique string "LtgenerateWithSceneModifiers")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afe680_unk00_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe680_unk00_el_b {
    unsigned char _pad_0[0x8];
    void* stepInfo;  // 08  src: GUESS (low)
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
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe680_v20) == 0x18, "Struct_140afe680_v20 layout");
}

namespace {
// Struct_140afe680_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe680_v24 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe680_v24) == 0x18, "Struct_140afe680_v24 layout");
}

namespace {
// Struct_140afe680_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe680_v7 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe680_v7) == 0x20, "Struct_140afe680_v7 layout");
}

namespace {
// Struct_140afe680_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_a1 {
    Struct_140afe680_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe680_a1) == 0x10, "Struct_140afe680_a1 layout");
}

namespace {
// Struct_140afe680_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_v14 {
    long long generatorOutput;                    // 00  src: GUESS (low)
    long long context;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140afe680_v14) == 0x10, "Struct_140afe680_v14 layout");
}

namespace {
// Struct_140afe680_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe680_v19) == 0x20, "Struct_140afe680_v19 layout");
}

namespace {
// Struct_140afe680_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_v23 {
    unsigned char _pad_0[0x8];
    unsigned long long endCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe680_v23) == 0x20, "Struct_140afe680_v23 layout");
}

namespace {
// Struct_140afe680_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe680_value {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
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
    Struct_140afe680_v7* unk08 = (Struct_140afe680_v7*)value->current;
    if ((unsigned long long)unk08 < value->end) {
        unk08->name = str_LtgenerateWithSceneModifiers;
        unk08->sectionName = str_Stgenerate;
        unk08->timestamp = __rdtsc();
        value->current = (unsigned long long)&unk08->next;
    }
    long long unk0C = sceneCharacters->hashMask;
    int index = 0;
    if ((int)unk0C >= 0) {
        char* unk00 = (char*)sceneCharacters->entries;
        for (long long i = 0; i <= unk0C; ++i) {
            if (*(long long*)unk00 != -1) break;
            ++index;
            unk00 += 0x10;
        }
    }
    int curIndex = index;
    if (index <= (int)unk0C) {
        do {
            Struct_140afe680_v14* sceneCharacter = (Struct_140afe680_v14*)*(long long**)&((Struct_140afe680_unk00_el_b*)sceneCharacters->entries)[curIndex].stepInfo;
            hkbBehaviorGraph_generate((void*)(sceneCharacters->entries[curIndex].unk00 + 0x58LL),
                                      (void*)sceneCharacter->context, (void*)sceneCharacter->generatorOutput, 0, 0.0f, 0);
            unk0C = sceneCharacters->hashMask;
            int position = curIndex + 1;
            if (position <= (int)unk0C) {
                long long poseIndex = position;
                char* unk00 = (char*)&sceneCharacters->entries[position].unk00;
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
    if ((unsigned long long)timerCommand < monitorStream->end) {
        timerCommand->name = str_LtgenerateWithSceneModifiers;
        timerCommand->timestamp = __rdtsc();
        monitorStream->timerCommand = (unsigned long long)&timerCommand->next;
    }
    hkbSceneModifierUtils_applySceneModifiers(sceneCharacters, sceneModifiers, numSceneModifier, timestep);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe680_v23* endStream = (Struct_140afe680_v23*)result;
    Struct_140afe680_v24* endCommand = (Struct_140afe680_v24*)endStream->endCommand;
    if ((unsigned long long)endCommand < endStream->end) {
        endCommand->name = str_lt;
        result = (void*)__rdtsc();
        endCommand->timestamp = (unsigned)(unsigned long long)result;
        endStream->endCommand = (unsigned long long)&endCommand->next;
    }
    return result;
}
