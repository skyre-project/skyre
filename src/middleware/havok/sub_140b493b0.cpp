// name: hkpShapeCollection::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// TtrcShpCollect profiler scope: iterate a1+0x20 items, optional filter via a3+0x28, visit, return bool result.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b493b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b493b0_a1) == 0x28, "Struct_140b493b0_a1 layout");
}

namespace {
// Struct_140b493b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_a3 {
    unsigned char _pad_0[0x28];
    char* fobj;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b493b0_a3) == 0x30, "Struct_140b493b0_a3 layout");
}

namespace {
// Struct_140b493b0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_a4 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int shapeKeyDepth;                 // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b493b0_a4) == 0x44, "Struct_140b493b0_a4 layout");
}

namespace {
// Struct_140b493b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_v10 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b493b0_v10) == 0x18, "Struct_140b493b0_v10 layout");
}

namespace {
// Struct_140b493b0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_v19 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b493b0_v19) == 0x18, "Struct_140b493b0_v19 layout");
}

namespace {
// Struct_140b493b0_V2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b493b0_V2 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b493b0_V2) == 0x20, "Struct_140b493b0_V2 layout");
}

namespace {
// Struct_140b493b0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b493b0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b493b0_Value) == 0x20, "Struct_140b493b0_Value layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb320[];
extern "C" char DAT_1419c09c0[];

extern "C" bool* sub_140b493b0(Struct_140b493b0_a1* collection /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */, Struct_140b493b0_a3* queryIn /* src: GUESS (medium) */, Struct_140b493b0_a4* hitCtx /* src: GUESS (medium) */) {
    Struct_140b493b0_Value* Value = (Struct_140b493b0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b493b0_v10* unk08 = (Struct_140b493b0_v10*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TtrcShpCollect;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = (unsigned int)t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    ++hitCtx->shapeKeyDepth;
    unsigned int esi = 0xFFFFFFFF;
    unsigned char shapeBuffer[512];
    unsigned char childHit;
    unsigned char isEnabled;
    if (queryIn->fobj) {
        char* self = (char*)&collection->shapeContainer;
        unsigned int i = (*(unsigned int (**)(char*))(*(char**)self + 0x10))(self);
        while (i != 0xFFFFFFFF) {
            char* fobj = queryIn->fobj;
            unsigned char* r = (*(unsigned char* (**)(char*, unsigned char*, char*, char*, char*, unsigned int))(*(char**)fobj))(fobj, &isEnabled, (char*)queryIn, (char*)collection, self, i);
            if (*r) {
                char* o = (*(char* (**)(char*, unsigned int, unsigned char*))(*(char**)self + 0x28))(self, i, shapeBuffer);
                (*(void (**)(char*, unsigned char*, char*, char*))(*(char**)o + 0x40))(o, &childHit, (char*)queryIn, (char*)hitCtx);
                if (childHit)
                    esi = i;
            }
            i = (*(unsigned int (**)(char*, unsigned int))(*(char**)self + 0x18))(self, i);
        }
    } else {
        char* self = (char*)&collection->shapeContainer;
        unsigned int j = (*(unsigned int (**)(char*))(*(char**)self + 0x10))(self);
        while (j != 0xFFFFFFFF) {
            char* o = (*(char* (**)(char*, unsigned int, unsigned char*))(*(char**)self + 0x28))(self, j, shapeBuffer);
            (*(void (**)(char*, unsigned char*, char*, char*))(*(char**)o + 0x40))(o, &childHit, (char*)queryIn, (char*)hitCtx);
            if (childHit)
                esi = j;
            j = (*(unsigned int (**)(char*, unsigned int))(*(char**)self + 0x18))(self, j);
        }
    }
    --hitCtx->shapeKeyDepth;
    if (esi != 0xFFFFFFFF)
        ((unsigned int*)&hitCtx->shapeKeys[0])[(int)hitCtx->shapeKeyDepth] = esi;
    Struct_140b493b0_V2* V2 = (Struct_140b493b0_V2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b493b0_v19* timerCommand = (Struct_140b493b0_v19*)V2->timerCommand;
    if ((unsigned long long)timerCommand < V2->timerEnd) {
        timerCommand->label = str_Et;
        unsigned long long t2 = __rdtsc();
        timerCommand->timeStamp = (unsigned int)t2;
        V2->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    *out = (esi != 0xFFFFFFFF);
    return out;
}
