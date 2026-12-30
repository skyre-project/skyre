// name: hkbGenerateUtils::generateMultiThreadedWithSceneModifiers  // src: LE_MAP (?generateMultiThreadedWithSceneModifiers@hkbGenerateUtils@@SAXAAUhkbSceneCharacters@@AAVhkJobQueue@@AAVhkJobThreadPool@@PAPAVhkbSceneModifier@@HM@Z, matched by unique string "LtgenerateMultiThreadedWithSceneModifiers ")
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS profiler scope markers around sub_140afe130 and sub_140aff070 (rdtsc-stamped records).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afe840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe840_p {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afe840_p) == 0x20, "Struct_140afe840_p layout");
}

namespace {
// Struct_140afe840_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe840_q {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afe840_q) == 0x18, "Struct_140afe840_q layout");
}

namespace {
// Struct_140afe840_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe840_r {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afe840_r) == 0x18, "Struct_140afe840_r layout");
}

namespace {
// Struct_140afe840_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe840_v {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe840_v) == 0x20, "Struct_140afe840_v layout");
}

namespace {
// Struct_140afe840_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe840_v2 {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe840_v2) == 0x20, "Struct_140afe840_v2 layout");
}

namespace {
// Struct_140afe840_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe840_v3 {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe840_v3) == 0x20, "Struct_140afe840_v3 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e4050[];
extern "C" char DAT_1419e4080[];
extern "C" char DAT_1419e4038[];
extern "C" char str_1419ba240[];
extern "C" void hkbGenerateUtils_generateMultiThreaded(void* a, void* b, void* c, int d);  // 140afe130
extern "C" void hkbSceneModifierUtils_applySceneModifiers(void* a, void* b, unsigned int c, float d);  // 140aff070

struct Opaque_140afe840_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140afe840_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140afe840_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140afe840_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140afe840(Opaque_140afe840_a1* sceneCharacters, Opaque_140afe840_a2* jobQueue, Opaque_140afe840_a3* jobThreadPool, Opaque_140afe840_a4* sceneModifiers, unsigned int numSceneModifier, float timestep) {
    Struct_140afe840_v* v = (Struct_140afe840_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe840_p* p = (Struct_140afe840_p*)v->timerCursor;
    if ((char*)p < (char*)v->timerEnd) {
        p->label = DAT_1419e4050;
        p->splitName = str_StgenerateMultiThreading;
        p->timeStamp = __rdtsc();
        v->timerCursor = &p->unk18;
    }
    hkbGenerateUtils_generateMultiThreaded(sceneCharacters, jobQueue, jobThreadPool, 0);
    Struct_140afe840_v2* firstStream = (Struct_140afe840_v2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe840_q* q = (Struct_140afe840_q*)firstStream->timerCursor;
    if ((char*)q < (char*)firstStream->timerEnd) {
        q->label = str_StapplySceneModifiers;
        q->timeStamp = __rdtsc();
        firstStream->timerCursor = &q->unk10;
    }
    hkbSceneModifierUtils_applySceneModifiers(sceneCharacters, sceneModifiers, numSceneModifier, timestep);
    Struct_140afe840_v3* secondStream = (Struct_140afe840_v3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe840_r* r = (Struct_140afe840_r*)secondStream->timerCursor;
    if ((char*)r < (char*)secondStream->timerEnd) {
        r->label = str_lt;
        r->timeStamp = __rdtsc();
        secondStream->timerCursor = &r->unk10;
    }
}
