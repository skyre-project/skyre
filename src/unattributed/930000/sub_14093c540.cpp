// name: Compass::AddTargetEntry  // src: GUESS (confidence: medium) (caps entry count at 0x30, writes position, heading, and fade values into per-target slots, returns w)
// sub_14093c540: per-target radar/compass entry builder. Resolves the handle a4, computes
// world-relative position/heading, writes the position triple to a3 and four fx values to a2.
#include "types/TESObjectREFR.h"
#include "types/CompassMarkers.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/GFxValue.h"
#include "array_element.h"
struct GFxValue;
struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* obj);  // 140301090
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void* v);  // 140edbe70
extern "C" long long GFxValue_SetNumber(GFxValue* slot, double v);  // 140909030

extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_1420a85b8;
extern "C" float DAT_1420bace8;
extern "C" float DAT_1420ad850;
extern "C" float DAT_1420ad838;
extern "C" float DAT_14331c458[3];
extern "C" int DAT_1432566a8;
extern "C" int DAT_1432566ac;
extern "C" float DAT_1420a9620;
extern "C" float DAT_1420a9638;
extern "C" float DAT_1420a9650;
extern "C" float DAT_1420a9668;
extern "C" float DAT_1420a9680;
extern "C" float DAT_1420a9698;

namespace {
struct Ref {
    char* p;  // src: GUESS (medium)
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            char* q = p + 0x20;
            long n = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)q)->_refCount, -1);
            if (((n - 1) & 0x3ff) == 0)
                ((NiRefObject*)q)->DeleteThis();
        }
    }
};
}

extern "C" bool sub_14093c540(CompassMarkers* self /* src: GUESS (medium) */, char* entries /* src: GUESS (medium) */,
                              float* outPos /* src: GUESS (medium) */, int* handle /* src: GUESS (medium) */,
                              unsigned refType /* src: GUESS (low) */) {
    bool added = false;  // src: GUESS (medium)
    if (self->markerCount >= CompassMarkers::kMaxMarkers)
        return added;  // src: GUESS (low)
    float rangeSq = iMapMarkerFadeStartDistance * iMapMarkerFadeStartDistance;  // src: GUESS (low)
    Ref ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref.p);
    TESObjectREFR* target = (TESObjectREFR*)ref.p;  // src: GUESS (medium)
    if (target && (char*)target != (char*)g_pPlayer) {
        float pos[3];  // src: GUESS (medium)
        target->GetLookingAtLocation(pos);
        float add = TESObjectREFR_GetTeleport(target) ? fDoorMarkerDisplayHeight_Interface : fFloatQuestMarkerFloatHeight;  // src: GUESS (medium)
        pos[2] = pos[2] + add;
        if (outPos) {
            unsigned idx = self->markerCount;  // src: GUESS (medium)
            float dx = pos[0] - g_pPlayer->data.location.x;  // src: GUESS (medium)
            float dy = pos[1] - g_pPlayer->data.location.y;  // src: GUESS (medium)
            float dz = pos[2] - g_pPlayer->data.location.z;  // src: GUESS (medium)
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dx * dx + dy * dy) + dz * dz)));
            if (dist >= fFloatQuestMarkerMaxDistance) {
                outPos[3 * idx] = NiPoint3_ZERO[0];
                outPos[3 * idx + 1] = NiPoint3_ZERO[1];
                outPos[3 * idx + 2] = NiPoint3_ZERO[2];
            } else {
                outPos[3 * idx] = pos[0];
                outPos[3 * idx + 1] = pos[1];
                outPos[3 * idx + 2] = pos[2];
            }
        }
        float rz = target->data.location.z - g_pPlayer->data.location.z;  // src: GUESS (medium)
        float ry = target->data.location.y - g_pPlayer->data.location.y;  // src: GUESS (medium)
        float rx = target->data.location.x - g_pPlayer->data.location.x;  // src: GUESS (medium)
        float relVec[3];  // src: GUESS (medium)
        relVec[0] = rx;
        relVec[1] = ry;
        relVec[2] = rz;
        float distSq = (ry * ry + rx * rx) + rz * rz;  // src: GUESS (medium)
        unsigned refKind = refType;  // src: GUESS (medium)
        bool isSpecialRef;  // src: GUESS (medium)
        float baseValue;  // src: GUESS (medium)
        if ((int)refKind == Compass_uiMarkerFrames || (int)refKind == g_HUDMenu_UpdateQuestTargetMarkers_int) {
            isSpecialRef = true;
            baseValue = fMapQuestMarkerMinFadeAlpha;
        } else {
            isSpecialRef = false;
            baseValue = fMapMarkerMinFadeAlpha;
        }
        float fade = (_mm_cvtss_f32(_mm_min_ss(_mm_set_ss(distSq), _mm_set_ss(rangeSq))) - rangeSq) / rangeSq;  // src: GUESS (low)
        float fadeValue = (baseValue - 100.0f) * fade + baseValue;  // src: GUESS (medium)
        float ang = NiPoint3_GetUnclampedZAngleFromVector(relVec);  // src: GUESS (medium)
        if (ang < 0.0f)
            ang = ang + 6.2831855f;
        unsigned entryIdx = self->markerCount;  // src: GUESS (medium)
        GFxValue_SetNumber(ARRAY_ELEMENT(GFxValue, entries, (4 * entryIdx)), ang * 57.295776f);
        GFxValue_SetNumber(ARRAY_ELEMENT(GFxValue, entries, (4 * self->markerCount + 1)), fadeValue);
        GFxValue_SetNumber(ARRAY_ELEMENT(GFxValue, entries, (4 * self->markerCount + 2)), refKind);
        float slotHi, slotLo;  // src: GUESS (low)
        if (isSpecialRef) {
            slotHi = fMapQuestMarkerMinPercentSize;
            slotLo = fMapQuestMarkerMaxPercentSize;
        } else {
            slotHi = fMapMarkerMinPercentSize;
            slotLo = fMapMarkerMaxPercentSize;
        }
        GFxValue_SetNumber(ARRAY_ELEMENT(GFxValue, entries, (4 * self->markerCount + 3)), slotHi - (slotLo - slotHi) * fade);
        self->markerCount += 1;
        added = true;
    }
    return added;  // src: GUESS (low)
}
