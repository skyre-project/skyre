// name: hkpListShape::castRayWithCollectorImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpShape; Havok's name for it; CommonLib: CastRayWithCollectorImpl)
// Iterates a collision list with hkMonitorStream ("TtrcList") profiling and optional filter callback.
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpCdBody.h"
#include "types/SpecificItemCollector.h"
#include "types/hkpListShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b40690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b40690_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b40690_self) == 0x28, "Struct_140b40690_self layout");
}

namespace {
// Struct_140b40690_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b40690_cur {
    void* unk00;                        // 00
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b40690_cur) == 0x18, "Struct_140b40690_cur layout");
}

namespace {
// Struct_140b40690_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b40690_curEnd {
    void* unk00;                        // 00
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b40690_curEnd) == 0x18, "Struct_140b40690_curEnd layout");
}

namespace {
// Struct_140b40690_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b40690_tls {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140b40690_tls) == 0x20, "Struct_140b40690_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419eb120[];
extern "C" char DAT_1419c09c0[];

namespace {
struct CallCtx {
    void* obj;
    unsigned int idx;
    unsigned int pad;
    void* field10;
    void* a3;
};
}

extern "C" void sub_140b40690(hkpListShape* self, hkpShapeRayCastInput* rayIn /* src: GUESS (medium) */, hkpCdBody* cdBody /* src: GUESS (medium) */, SpecificItemCollector* collector /* src: GUESS (medium) */) {
    Struct_140b40690_tls* tls = (Struct_140b40690_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b40690_cur* cur = (Struct_140b40690_cur*)tls->unk08;
    if ((char*)cur < (char*)tls->unk18) {
        *(const void**)&cur->unk00 = str_TtrcList;
        unsigned __int64 tsc = __rdtsc();
        cur->tsc = (unsigned int)tsc;
        tls->unk08 = (char*)&cur->unk10;
    }

    unsigned int i = 0;
    CallCtx ctx;
    char outBool;

    if ((void*)rayIn->rayShapeCollectionFilter == nullptr) {
        if (self->childInfo.size > 0) {
            unsigned int mask = 1;
            __int64 offset = 0;
            do {
                unsigned int testVal;
                if (i < 0x100) {
                    testVal = ((unsigned int*)&self->enabledChildren[0])[((unsigned __int64)i >> 5)] & mask;
                } else {
                    testVal = 1;
                }
                if (testVal != 0) {
                    void* elem = *(void**)(offset + (char*)self->childInfo.data);
                    void* f10 = cdBody->motion;
                    ctx.a3 = cdBody;
                    ctx.field10 = f10;
                    ctx.obj = elem;
                    ctx.idx = i;
                    (*(void(__fastcall**)(void*, char*, CallCtx*, void*))(*(char**)elem + 0x48))(elem, (char*)rayIn, &ctx, (void*)collector);
                }
                ++i;
                mask = _rotl(mask, 1);
                offset += 0x20;
            } while ((int)i < self->childInfo.size);
        }
    } else {
        if (self->childInfo.size > 0) {
            unsigned int mask = 1;
            __int64 offset = 0;
            do {
                if (i >= 0x100 || (((unsigned int*)&self->enabledChildren[0])[((unsigned __int64)i >> 5)] & mask) != 0) {
                    hkpRayShapeCollectionFilter* filter = rayIn->rayShapeCollectionFilter;
                    char* res = ((char* (*)(void*, char*, char*, char*, char*, unsigned int))(*(hkpRayShapeCollectionFilter_vtbl**)filter)->isCollisionEnabled)(
                        filter, &outBool, (char*)rayIn, (char*)self, (char*)((Struct_140b40690_self*)self)->unk20, i);
                    if (*res != 0) {
                        void* elem = *(void**)(offset + (char*)self->childInfo.data);
                        void* f10 = cdBody->motion;
                        ctx.a3 = cdBody;
                        ctx.field10 = f10;
                        ctx.obj = elem;
                        ctx.idx = i;
                        (*(void(__fastcall**)(void*, char*, CallCtx*, void*))(*(char**)elem + 0x48))(elem, (char*)rayIn, &ctx, (void*)collector);
                    }
                }
                ++i;
                mask = _rotl(mask, 1);
                offset += 0x20;
            } while ((int)i < self->childInfo.size);
        }
    }

    Struct_140b40690_tls* tlsEnd = (Struct_140b40690_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b40690_curEnd* curEnd = (Struct_140b40690_curEnd*)tlsEnd->unk08;
    if ((char*)curEnd < (char*)tlsEnd->unk18) {
        *(const void**)&curEnd->unk00 = str_Et;
        unsigned __int64 tsc = __rdtsc();
        curEnd->tsc = (unsigned int)tsc;
        tlsEnd->unk08 = (char*)&curEnd->unk10;
    }
}
