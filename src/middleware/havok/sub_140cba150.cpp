// name: hkPlatformObjectWriter::writeObject  // src: HAVOK_SDK (vtable slot 0x3 of hkPlatformObjectWriter, declared by hkObjectWriter: std::int32_t writeObject(hkStreamWriter* writer, void* data, hkClass* klass, hkRelocationInfo* relocOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a class-level lookup/serialize pair and returns whether the final vtable probe reports zero.
#include "types/hkPlatformObjectWriter__Cache.h"
#include "types/hkPlatformObjectWriter.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419bea60[];
extern "C" char DAT_14325b1b0[];

extern "C" char* hkPlatformObjectWriter_getLayout(char* a);  // 140cba340
extern "C" char* hkPlatformObjectWriter_Cache_get(hkPlatformObjectWriter__Cache* self, unsigned long long klass, void* layout);  // 140cb9f30
extern "C" void hkOffsetOnlyStreamWriter_ctor(void* p);  // 140cb9c80
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" int hkString_strCmp(char* a, char* b);  // 140aa58f0
extern "C" void hkRelocationInfo_dtor(void* p);  // 140b32080
extern "C" void hkOffsetOnlyStreamWriter_seek(void* p, int a, int b);  // 140cb9cf0

namespace {
struct Rec {
    long long p;
    int a;
    unsigned int b;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140cba150(hkPlatformObjectWriter* self, char* writer, unsigned long long data, unsigned long long klass, unsigned long long reloc) {
    hkPlatformObjectWriter__Cache* cache = self->cache;
    char* layoutClass;
    if (cache) {
        char* layout = hkPlatformObjectWriter_getLayout((char*)self);
        layoutClass = hkPlatformObjectWriter_Cache_get(cache, klass, layout);
    } else {
        layoutClass = (char*)klass;
    }
    char storage[32];
    hkOffsetOnlyStreamWriter_ctor(storage);
    unsigned int result = 0;
    if (self->cache) {
        unsigned long long h = hkClass_getName(layoutClass);
        if (!hkString_strCmp((char*)h, str_hkClass)) {
            char* layout = hkPlatformObjectWriter_getLayout((char*)self);
            layoutClass = hkPlatformObjectWriter_Cache_get(self->cache, (unsigned long long)hkClassClass, layout);
            char* dataLayout = hkPlatformObjectWriter_getLayout((char*)self);
            char* copiedClass = hkPlatformObjectWriter_Cache_get(self->cache, data, dataLayout);
            int offset = (*(int (**)(char*))(*(char**)writer + 0x40))(writer);
            hkOffsetOnlyStreamWriter_seek(storage, offset, 0);
            char* copier = (char*)self->copier;
            Rec relocRecs[4];
            relocRecs[0].p = 0;
            relocRecs[0].a = 0;
            relocRecs[0].b = 0x80000000u;
            relocRecs[1].p = 0;
            relocRecs[1].a = 0;
            relocRecs[1].b = 0x80000000u;
            relocRecs[2].p = 0;
            relocRecs[2].a = 0;
            relocRecs[2].b = 0x80000000u;
            relocRecs[3].p = 0;
            relocRecs[3].a = 0;
            relocRecs[3].b = 0x80000000u;
            (*(void (**)(char*, char*, unsigned long long, char*, char*, Rec*))(*(char**)copier + 0x18))(
                copier, copiedClass, klass, writer, layoutClass, relocRecs);
            writer = storage;
            hkRelocationInfo_dtor(relocRecs);
        }
    }
    (*(void (**)(char*, unsigned long long, unsigned long long, char*, char*, unsigned long long))(
        *(char**)(self->copier) + 0x18))(
        (char*)self->copier, data, klass, writer, layoutClass, reloc);
    char wasCopied = 0;
    char* r = (*(char* (**)(char*, char*))(*(char**)writer + 0x18))(writer, &wasCopied);
    result = (*r == 0) ? 1u : 0u;
    return result;
}
