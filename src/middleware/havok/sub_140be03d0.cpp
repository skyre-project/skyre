// name: BShkbUtils_GetTimeToNextClipEnd  // src: GUESS (confidence: low) (goes through the active nodes and returns the shortest time that a clip generator needs to its end)
// sub_140be03d0 -- minimum "time to boundary" over the entries (0x90 stride, object at +0x50) of the
// array at +0x98 whose object is of the expected kind. For each, take its playback speed/length, scan
// its key table (32-byte keys: value, wrap flag +0x18, skip-clamp flag +0x19), split keys around a
// pivot (table owner +0x88 -> +0x10), and derive the remaining time; keep the smallest.
#include "types/Struct_140acbb50.h"
#include "types/hkbClipTriggerArray.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names
#include "types/hkaDefaultAnimationControl.h"

namespace {
// Struct_140be03d0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be03d0_unk00 {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140be03d0_k: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140be03d0_k {
    unsigned char _pad_0[0x18];
    char isRelativeToEnd;                         // 18  src: GUESS (medium)
    char isAcyclic;                         // 19  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140be03d0_k) == 0x20, "Struct_140be03d0_k layout");
}
extern "C" long long GetHkbClipGeneratorClass();  // 140add7d0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce3b0(void* self, void* obj);  // 140ace3b0
extern "C" float hkbClipGenerator_getDurationLocalTime(hkbClipGenerator* d);  // 140ae9710
extern "C" float DAT_1417ed6a8;  // FLT_MAX
extern "C" float DAT_1417f4248;  // -FLT_MAX

static __forceinline float mn(float a, float b) { return a < b ? a : b; }
static __forceinline float mx(float a, float b) { return a > b ? a : b; }

extern "C" float sub_140be03d0(hkbBehaviorGraph* self) {
    Struct_140acbb50* arr = self->activeNodes;
    int i = 0;
    float best = kFloat_Max;
    if (0 < (int)((long long*)arr)[1]) {
        long long off = 0;
        do {
            void* o = ((Struct_140be03d0_unk00*)((char*)arr->nodes + off))->node;
            long long t = 0;
            if (o != 0) t = ((long long (*)(void*))(*(void***)o)[1])(o);
            long long expect = GetHkbClipGeneratorClass();
            if (t == expect) {
                hkbClipGenerator* d = (hkbClipGenerator*)hkbBehaviorGraph_getNodeClone_ce3b0(self, ((Struct_140be03d0_unk00*)((char*)arr->nodes + off))->node);
                if (d != 0 && d->triggers != nullptr && *(int*)&d->triggers->triggers.size != 0) {
                    float cur = d->playbackSpeed;
                    float len = hkbClipGenerator_getDurationLocalTime(d);
                    float dur = d->enforcedDuration;
                    if (dur > 0.0f) {
                        cur = (cur / dur) * len;
                        len = dur;
                    }
                    unsigned char mode = d->mode;
                    if (mode == 3 && (char)d->pingPongBackward != 0) cur = -cur;
                    if (cur != 0.0f && len > 0.0f) {
                        hkbClipTriggerArray* tbl = d->triggers;
                        long long n = tbl->triggers.size;
                        float lo1 = kFloat_Max, hi1 = kFloat_NegMax, lo2 = kFloat_Max, hi2 = kFloat_NegMax;
                        float split = d->animationControl->localTime;
                        Struct_140be03d0_k* k = (Struct_140be03d0_k*)tbl->triggers.data;
                        for (long long j = 0; j < n; j++, ++k) {
                            float v = *(float*)k;
                            if (k->isAcyclic == 0) {
                                if (k->isRelativeToEnd != 0) v = v + len;
                                v = mn(mx(v, 0.0f), len);
                            }
                            if (v < split) {
                                lo1 = mn(v, lo1);
                                hi1 = mx(v, hi1);
                            } else {
                                hi2 = mx(v, hi2);
                                lo2 = mn(v, lo2);
                            }
                        }
                        if (cur < 0.0f) {
                            float ns = len - split;
                            lo1 = len - hi2;
                            lo2 = len - hi1;
                            cur = -cur;
                            split = ns;
                        }
                        float inv = 1.0f / cur;
                        if (mode == 1) {
                            float a = (len - split) + lo1;
                            float b = lo2 - split;
                            best = mn(mn(a * inv, b * inv), best);
                        } else {
                            best = mn((mn(lo2, len) - split) * inv, best);
                        }
                    }
                }
            }
            i++;
            off += 0x90;
        } while (i < (int)((long long*)arr)[1]);
    }
    return best;
}
