// name: hkbGenerateUtils::generateMultiThreadedWithSceneModifiers  // src: LE_MAP (?generateMultiThreadedWithSceneModifiers@hkbGenerateUtils@@SAXAAUhkbSceneCharacters@@AAVhkJobQueue@@AAVhkJobThreadPool@@PAPAVhkbSceneModifier@@HM@Z, matched by unique string "LtgenerateMultiThreadedWithSceneModifiers ")
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS profiler scope markers around sub_140afe130 and sub_140aff070 (rdtsc-stamped records).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"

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
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe840_p* p = (Struct_140afe840_p*)v->end;
    if ((char*)p < (char*)v->capacityMinusPadding) {
        p->label = DAT_1419e4050;
        p->splitName = str_StgenerateMultiThreading;
        p->timeStamp = __rdtsc();
        v->end = (char *)&p->unk18;
    }
    hkbGenerateUtils_generateMultiThreaded(sceneCharacters, jobQueue, jobThreadPool, 0);
    hkMonitorStream* firstStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* q = (hkMonitorStream__TimerCommand*)firstStream->end;
    if ((char*)q < (char*)firstStream->capacityMinusPadding) {
        q->name = (const char *)str_StapplySceneModifiers;
        q->timeStamp = __rdtsc();
        firstStream->end = (char *)&q->next;
    }
    hkbSceneModifierUtils_applySceneModifiers(sceneCharacters, sceneModifiers, numSceneModifier, timestep);
    hkMonitorStream* secondStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* r = (hkMonitorStream__TimerCommand*)secondStream->end;
    if ((char*)r < (char*)secondStream->capacityMinusPadding) {
        r->name = (const char *)str_lt;
        r->timeStamp = __rdtsc();
        secondStream->end = (char *)&r->next;
    }
}
