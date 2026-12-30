// name: hkpCollisionDispatcher::debugPrintTable  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 4 matched callees agree; declared void hkpCollisionDispatcher::debugPrintTable(void))
// sub_140b349d0: hkpCollisionDispatcher::debugPrintTable
#include "types/hkError.h"
#include "types/hkpCollisionDispatcher.h"
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b349d0_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b349d0_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b349d0_DAT_1420bce00) == 0x28, "Struct_140b349d0_DAT_1420bce00 layout");
}

extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void* hkStringBuf_ctor_ad470(void* builder, const char* s0, const char* s1, const char* s2, long long s3, long long s4, long long s5);  // 140aad470
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_isOk(void* self, void* a2);  // 140aaf2f0
extern "C" const char* hkcdShapeType_GetName(int type);  // 140b3c5c0

extern "C" char str_1419e6a78[];
extern "C" char str_1419e6aa0[];
extern "C" char str_1419e6ac0[];
extern "C" char str_1419e6ae8[];
extern "C" char str_1419e6b00[];
extern "C" void* DAT_1420bce00;
extern "C" void* DAT_14325a898;

namespace {
struct HkStringBuf {
    void* data;
    int size;
    int capAndFlags;
    char inlineStorage[0x80];
};
}  // namespace

extern "C" void sub_140b349d0(hkpCollisionDispatcher* self) {
    void* err = hkSingleton_hkError_s_instance;
    ((hkError*)err)->sectionBegin(0x5E4345E4u, str_hkpCollisionDispatcherDebugPrintTable);

    if (self->debugAgent2Table.unk00 == nullptr || self->debugAgent2TablePred.unk00 == nullptr) {
        return;
    }

    int64_t rowOffDiscrete = 3;
    int64_t rowOffContinuous = 3;

    for (int i = 0; i < 0x20; ++i) {
        const char* nameI = hkcdShapeType_GetName(i);
        HkStringBuf sbuf;
        hkStringBuf_ctor_ad470(&sbuf, str_EntriesForContinuous, nameI, nullptr, 0, 0, 0);

        void* ostream[4];
        char streamBuf[512];
        hkErrStream_ctor(ostream, streamBuf, 0x200);
        hkOstream_isOk(ostream, &sbuf);

        err = hkSingleton_hkError_s_instance;
        ((void (*)(hkError*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)err)->message)((hkError*)err, 0, 0xFFFFFFFFu, streamBuf, str_DispatchHkpCollisionDispatcherCpp, 0x24F);
        hkOstream_dtor_aeed0(ostream);

        int64_t off = rowOffContinuous;
        for (int j = 1; j < 0x20; ++j) {
            signed char* entry = (signed char*)self->debugAgent2TablePred.unk00 + off;
            if (entry[2] < 100) {
                const char* nameJ = hkcdShapeType_GetName(j);
                const char* name0 = hkcdShapeType_GetName(entry[0]);
                const char* name1 = hkcdShapeType_GetName(entry[1]);
                char lineBuf[256];
                hkString_snprintf(lineBuf, 0xFF, str_vs, nameJ, (int)entry[2], name0, name1);
                hkErrStream_ctor(ostream, streamBuf, 0x200);
                hkOstream_write_char_const(ostream, lineBuf);
                err = hkSingleton_hkError_s_instance;
                ((void (*)(hkError*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)err)->message)((hkError*)err, 0, 0xFFFFFFFFu, streamBuf, str_DispatchHkpCollisionDispatcherCpp, 0x25E);
                hkOstream_dtor_aeed0(ostream);
            }
            off += 3;
        }

        sbuf.size = 0;
        if (sbuf.capAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((Struct_140b349d0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
                &hkContainerTempAllocator_s_alloc, sbuf.data, sbuf.capAndFlags & 0x3FFFFFFF);
        }

        rowOffContinuous += 0x60;
    }

    for (int i = 0; i < 0x20; ++i) {
        const char* nameI = hkcdShapeType_GetName(i);
        HkStringBuf sbuf;
        hkStringBuf_ctor_ad470(&sbuf, str_EntriesForDiscrete, nameI, nullptr, 0, 0, 0);

        void* ostream[4];
        char streamBuf[512];
        hkErrStream_ctor(ostream, streamBuf, 0x200);
        hkOstream_isOk(ostream, &sbuf);

        err = hkSingleton_hkError_s_instance;
        ((void (*)(hkError*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)err)->message)((hkError*)err, 0, 0xFFFFFFFFu, streamBuf, str_DispatchHkpCollisionDispatcherCpp, 0x266);
        hkOstream_dtor_aeed0(ostream);

        int64_t off = rowOffDiscrete;
        for (int j = 1; j < 0x20; ++j) {
            signed char* entry = (signed char*)self->debugAgent2Table.unk00 + off;
            if (entry[2] < 100) {
                const char* nameJ = hkcdShapeType_GetName(j);
                const char* name0 = hkcdShapeType_GetName(entry[0]);
                const char* name1 = hkcdShapeType_GetName(entry[1]);
                char lineBuf[256];
                hkString_snprintf(lineBuf, 0xFF, str_vs, nameJ, (int)entry[2], name0, name1);
                hkErrStream_ctor(ostream, streamBuf, 0x200);
                hkOstream_write_char_const(ostream, lineBuf);
                err = hkSingleton_hkError_s_instance;
                ((void (*)(hkError*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)err)->message)((hkError*)err, 0, 0xFFFFFFFFu, streamBuf, str_DispatchHkpCollisionDispatcherCpp, 0x275);
                hkOstream_dtor_aeed0(ostream);
            }
            off += 3;
        }

        sbuf.size = 0;
        if (sbuf.capAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((Struct_140b349d0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
                &hkContainerTempAllocator_s_alloc, sbuf.data, sbuf.capAndFlags & 0x3FFFFFFF);
        }

        rowOffDiscrete += 0x60;
    }

    err = hkSingleton_hkError_s_instance;
    ((hkError*)err)->sectionEnd();
}
