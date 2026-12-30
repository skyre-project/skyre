// name: hkpShapeCollection::castRayWithCollectorImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpShape; Havok's name for it; CommonLib: CastRayWithCollectorImpl)
// sub_140b495b0: hkpShapeCollection raycast shape-key iteration with optional filter and hkMonitorStream timer
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b495b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b495b0_self {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b495b0_self) == 0x28, "Struct_140b495b0_self layout");
}

namespace {
// Struct_140b495b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b495b0_vftable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b495b0_vftable) == 0x30, "Struct_140b495b0_vftable layout");
}

// Opaque_140b495b0_collector: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b495b0_collector;

namespace {
// Struct_140b495b0_input: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b495b0_input {
    unsigned char _pad_0[0x28];
    void* filter;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b495b0_input) == 0x30, "Struct_140b495b0_input layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

namespace {

struct MonitorEntry {
    const char* tag;
    uint32_t time;
    uint32_t pad;
};

struct MonitorStream {
    char* start;
    MonitorEntry* current;
    MonitorEntry* end;
    MonitorEntry* timerEnd;
};

struct ShapeContainer {
    Struct_140b495b0_vftable* vftable;
};

struct Collidable {
    char pad00[0x10];
    void* shapeData;
};

struct RayHitContext {
    void* childShape;
    uint32_t shapeKey;
    uint32_t pad0C;
    void* shapeData;
    Collidable* collidable;
};

}  // namespace

extern "C" void sub_140b495b0(Struct_140b495b0_self* self, Struct_140b495b0_input* input, Collidable* cdBody, Opaque_140b495b0_collector* collector) {
    MonitorStream* stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    MonitorEntry* cur = stream->current;
    if (cur < stream->timerEnd) {
        cur->tag = "TtrcShpCollect";
        cur->time = __rdtsc();
        stream->current = cur + 1;
    }

    char shapeBuffer[512];
    RayHitContext ctx;

    if (input->filter == nullptr) {
        ShapeContainer* container = (ShapeContainer*)&self->shapeContainer;
        for (uint32_t key = (*(uint32_t(__fastcall**)(ShapeContainer*))(container->vftable)->unk10)(container);
             key != 0xFFFFFFFF;
             key = (*(uint32_t(__fastcall**)(ShapeContainer*, uint32_t))(container->vftable)->unk18)(container, key)) {
            void* child = (*(void*(__fastcall**)(ShapeContainer*, uint32_t, char*))(container->vftable)->unk28)(container, key, shapeBuffer);
            ctx.shapeData = cdBody->shapeData;
            ctx.collidable = cdBody;
            ctx.childShape = child;
            ctx.shapeKey = key;
            (*(void(__fastcall**)(void*, char*, RayHitContext*, void*))(*(char**)child + 0x48))(child, (char*)input, &ctx, collector);
        }
    } else {
        ShapeContainer* container = (ShapeContainer*)&self->shapeContainer;
        for (uint32_t key = (*(uint32_t(__fastcall**)(ShapeContainer*))(container->vftable)->unk10)(container);
             key != 0xFFFFFFFF;
             key = (*(uint32_t(__fastcall**)(ShapeContainer*, uint32_t))(container->vftable)->unk18)(container, key)) {
            void* filter = input->filter;
            char enabled;
            if (*(*(char*(__fastcall**)(void*, char*, char*, char*, ShapeContainer*, uint32_t))(*(char**)filter))(
                    filter, &enabled, (char*)input, (char*)self, container, key)) {
                void* child = (*(void*(__fastcall**)(ShapeContainer*, uint32_t, char*))(container->vftable)->unk28)(container, key, shapeBuffer);
                ctx.shapeData = cdBody->shapeData;
                ctx.collidable = cdBody;
                ctx.childShape = child;
                ctx.shapeKey = key;
                (*(void(__fastcall**)(void*, char*, RayHitContext*, void*))(*(char**)child + 0x48))(child, (char*)input, &ctx, collector);
            }
        }
    }

    MonitorStream* streamEnd = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    MonitorEntry* curEnd = streamEnd->current;
    if (curEnd < streamEnd->timerEnd) {
        curEnd->tag = str_Et;
        curEnd->time = __rdtsc();
        streamEnd->current = curEnd + 1;
    }
}
