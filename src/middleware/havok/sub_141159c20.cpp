// name: hkObjectSerialize::writeObject  // src: LE_MAP (?writeObject@hkObjectSerialize@@SAXPAVhkDisplaySerializeOStream@@PAVhkReferencedObject@@_N2VhkStructureLayout@@PAVCache@hkPlatformObjectWriter@@V?$hkFlags@W4ObjectCopierFlagBits@hkObjectCopier@@I@@@Z, matched by unique string "Ttwrite obj")
// sub_141159c20: serialize a Havok object to a stream via packfile or binary tagfile writer
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkOstream.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141159c20_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141159c20_cur2 {
    char* timerName;                        // 00  src: GUESS (medium)
    float totalBytes;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141159c20_cur2) == 0x18, "Struct_141159c20_cur2 layout");
}

extern "C" hkOstream* hkOstream_ctor_aedb0(void* self, void* array);  // 140aaedb0
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" long long hkOArchive_write8u(char* self, char byteValue);  // 140ab7940
extern "C" long long hkOArchive_write32(long long self, int number);  // 140ab79d0
extern "C" long long hkOArchive_write32u(void* self, int number);  // 140ab7a00
extern "C" void hkOArchive_writeRaw(char* a, void* b, int c);  // 140ab7e30
extern "C" char* sub_140b2f430(char* a);
extern "C" void hkSerializeUtil_savePackfile(void* object, void* klass, void* writer, void* packFileOptions, void* userListener, int options);  // 140c2b360
extern "C" void hkRefPtr_Release(void* self);  // 140c5aa10
extern "C" char* hkDataWorldNative_ctor(char* self, unsigned char accessSerializeIgnored);  // 140c63f80
extern "C" void* hkDataWorldNative_dtor_64040(char* self);  // 140c64040
extern "C" char* hkDataWorldNative_getContents(char* self, char* a2);  // 140c64120
extern "C" void hkDataWorldNative_setContents(char* self, void* object, void* klass);  // 140c64550

extern "C" unsigned int DAT_14325a8e0;
extern "C" void* DAT_143260f70;
extern "C" void* DAT_1420bce08;
extern "C" void* vtbl_141a105b0[];
extern "C" char str_141a994e0[];
extern "C" char str_141a994f0[];
extern "C" char DAT_1419c09c0[];

namespace {

struct HkArray {
    void* data;
    int size;
    int capacityAndFlags;
};

struct HkArrayStreamWriter {
    void* vftable;
    void* mem;
    void* arr;
    int offset;
    int pad;
};

struct TagfileWriterOrOpts {
    void* vftable;
    uint64_t field8;
    uint64_t field10;
};

struct TagfileWriteOpts {
    uint16_t flags;
    uint8_t byte2;
};

}  // namespace

extern "C" void sub_141159c20(char* archive /* src: GUESS (medium) */, void* sourceObj /* src: GUESS (medium) */, bool writeLength /* src: GUESS (medium) */, bool usePackfile /* src: GUESS (medium) */, int packOptions /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = str_TtwriteObj;
        uint64_t tsc = __rdtsc();
        cur->timeStamp = tsc;
        tls->end = (char *)(uint64_t)&cur->next;
    }

    HkArray buf;
    buf.data = nullptr;
    buf.size = 0;
    buf.capacityAndFlags = 0x80000000u;

    HkArrayStreamWriter writer;
    hkOstream_ctor_aedb0(&writer, &buf);

    void* reg = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    void* klass = (*(void* (**)(void*, void*))(*(char**)reg + 0x20))(reg, sourceObj);

    TagfileWriterOrOpts u;
    char serializer[0x88];
    void* topObj;
    TagfileWriteOpts tagOpts;

    if (!usePackfile) {
        hkDataWorldNative_ctor(serializer, 0);
        hkDataWorldNative_setContents(serializer, sourceObj, klass);
        void* streamTarget = writer.arr;
        tagOpts.flags = 0x100;
        u.field8 = 0x1ffff;
        u.vftable = vtbl_141a105b0;
        tagOpts.byte2 = 0;
        char* rootObj = hkDataWorldNative_getContents(serializer, (char*)&topObj);
        ((unsigned int (*)(void*, void*, void*, void*, void*))vtbl_141a105b0[3])(&u, rootObj, streamTarget, nullptr, &tagOpts);
        hkRefPtr_Release(&topObj);
        hkDataWorldNative_dtor_64040(serializer);
    } else {
        *(uint32_t*)&u.vftable = 0;
        sub_140b2f430((char*)&u.vftable + 4);
        *((int*)&u.vftable + 1) = packOptions;
        *(uint16_t*)&u.field8 = 0;
        u.field10 = 0;
        hkSerializeUtil_savePackfile(sourceObj, klass, writer.arr, &u, nullptr, 0);
    }

    int totalBytes = buf.size + 5;
    if (writeLength) {
        hkOArchive_write32u(archive, totalBytes);
    }

    hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141159c20_cur2* cur2 = (Struct_141159c20_cur2*)tls2->end;
    if ((uint64_t)cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
        cur2->timerName = str_Mibytes;
        cur2->totalBytes = totalBytes;
        tls2->end = (char *)(uint64_t)&cur2->nextCommand;
    }

    hkOArchive_write8u(archive, 0x40);
    hkOArchive_write32((long long)archive, buf.size);
    hkOArchive_writeRaw(archive, buf.data, buf.size);

    hkMonitorStream* tls3 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur3 = (hkMonitorStream__TimerCommand*)tls3->end;
    if ((uint64_t)cur3 < ((unsigned long long)tls3->capacityMinusPadding)) {
        cur3->name = str_Et;
        uint64_t tsc3 = __rdtsc();
        cur3->timeStamp = tsc3;
        tls3->end = (char *)(uint64_t)&cur3->next;
    }

    hkOstream_dtor_aeed0(&writer.vftable);
    buf.size = 0;
    if (buf.capacityAndFlags >= 0) {
        (*(void (**)(void*, void*, unsigned int))&((hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, buf.data, buf.capacityAndFlags & 0x3fffffff);
    }
}
