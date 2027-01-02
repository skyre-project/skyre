// name: hkpListShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// Visits callback slots (bitmask over 0x100 entries), dispatching each to a handler; writes bool result to a2 and returns a2.
#include "types/hkpListShape.h"
#include "types/hkpShapeRayCastOutput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b404b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b404b0_self {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b404b0_self) == 0x28, "Struct_140b404b0_self layout");
}

namespace {
// Struct_140b404b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b404b0_a3 {
    unsigned char _pad_0[0x28];
    void* rayFilter;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b404b0_a3) == 0x30, "Struct_140b404b0_a3 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419eb120[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b404b0(hkpListShape* self, bool* out /* src: GUESS (medium) */, Struct_140b404b0_a3* object /* src: GUESS (low) */, hkpShapeRayCastOutput* castCtx /* src: GUESS (medium) */) {
    hkMonitorStream* tl = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tl->end;
    if ((unsigned long long)cur < ((unsigned long long)tl->capacityMinusPadding)) {
        cur->name = str_TtrcList;
        unsigned long long t = __rdtsc();
        cur->timeStamp = (unsigned int)t;
        tl->end = (char *)(unsigned long long)&cur->next;
    }
    ++castCtx->shapeKeyIndex;
    unsigned hitKey = 0xFFFFFFFFu;
    unsigned index = 0;
    bool anyHit = false;
    bool childHit = false;
    if (object->rayFilter) {
        if (self->childInfo.size > 0) {
            unsigned shapeBit = 1;
            long long offset = 0;
            do {
                if (index >= 0x100 || (shapeBit & ((unsigned*)&self->enabledChildren[0])[((unsigned long long)index >> 5)]) != 0) {
                    void* obj = object->rayFilter;
                    bool* r = (*(bool* (**)(void*, bool*, void*, void*, void*, unsigned))(*(char**)obj))(obj, &childHit, object, (char*)self, (char*)((Struct_140b404b0_self*)self)->shapeContainer, index);
                    if (*r) {
                        char* base = (char*)self->childInfo.data;
                        void* item = *(void**)(base + offset);
                        (*(void (**)(void*, bool*, void*, void*))(*(char**)item + 0x40))(item, &anyHit, object, castCtx);
                        hitKey = anyHit ? index : hitKey;
                    }
                }
                ++index;
                shapeBit = _rotl(shapeBit, 1);
                offset += 0x20;
            } while ((int)index < self->childInfo.size);
        }
    } else if (self->childInfo.size > 0) {
        unsigned childMask = 1;
        long long childOffset = 0;
        do {
            if (index >= 0x100 || (childMask & ((unsigned*)&self->enabledChildren[0])[((unsigned long long)index >> 5)]) != 0) {
                char* base = (char*)self->childInfo.data;
                void* item = *(void**)(base + childOffset);
                (*(void (**)(void*, bool*, void*, void*))(*(char**)item + 0x40))(item, &anyHit, object, castCtx);
                hitKey = anyHit ? index : hitKey;
            }
            ++index;
            childMask = _rotl(childMask, 1);
            childOffset += 0x20;
        } while ((int)index < self->childInfo.size);
    }
    --castCtx->shapeKeyIndex;
    if (hitKey != 0xFFFFFFFFu)
        *&((unsigned*)(((Struct_140b404b0_self*)castCtx)->shapeContainer))[(long long)castCtx->shapeKeyIndex] = hitKey;
    hkMonitorStream* tl2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)tl2->end;
    if ((unsigned long long)cur2 < ((unsigned long long)tl2->capacityMinusPadding)) {
        cur2->name = str_Et;
        unsigned long long t2 = __rdtsc();
        cur2->timeStamp = (unsigned int)t2;
        tl2->end = (char *)(unsigned long long)&cur2->next;
    }
    *out = (hitKey != 0xFFFFFFFFu);
    return out;
}
