// name: BSShaderCache::WriteEntryKeys  // src: GUESS (confidence: low) (builds data\shaders path, opens stream, writes each populated entry's key as decimal text)
// sub_1415148e0: writes shader table entries to an output stream
#include "types/_nested.h"
#include "types/BSOStream.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" unsigned int BSSystemDir_MakeDir(const void* a);  // 140ec0d80
extern "C" long long BSResource_LooseFileLocation_DeleteFileA(void* self, const char* suffix);  // 140ed4940
extern "C" long long BSIOStreamTraits_Write(void* self, void* a2, unsigned int a3);  // 140fe4600
extern "C" BSOStream* BSOStream_ctor_e4900(void* self, const char* name, void* a3);  // 140fe4900
extern "C" long long BSOStream_dtor(void* self);  // 140fe4af0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void InitLooseFileLocationGlobal(void);  // 1417c1790

extern "C" char DAT_1420d6b98[];
extern "C" char* DAT_1420d6ba8;
extern "C" unsigned int DAT_1420d6bb0;
extern "C" unsigned char DAT_1420d6bb4;
extern "C" int DAT_1433d49d0;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct StreamHolder {
    void* p;
    char inner[32];
    __forceinline StreamHolder(const char* name, void* loc) {
        BSOStream_ctor_e4900(this, name, loc);
    }
    __forceinline ~StreamHolder() {
        BSOStream_dtor(this);
    }
};

struct Entry {
    unsigned int key;
    unsigned int pad;
    void* val;
};
}

extern "C" void sub_1415148e0(clib::BSTScatterTable* table /* src: GUESS (low) */, const char* path /* src: GUESS (low) */) {
    char dest[128];  // src: GUESS (medium) (data\shaders\ path buffer)
    char keyText[272];  // src: GUESS (medium) (decimal text for one key)

    memset(dest, 0, 0x80);
    strcat_s(dest, 0x80, "data\\");
    strcat_s(dest, 0x80, "shaders\\");

    // One-time init of the shader table, guarded by the TLS-based once flag.
    if (BSShaderCache_WriteEntryKeys_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSShaderCache_WriteEntryKeys_guard);
        if (BSShaderCache_WriteEntryKeys_guard == -1) {
            BSFixedString_ctor_b0f90(&BSShaderCache_WriteEntryKeys_static_BSFixedString, dest);
            BSShaderCache_WriteEntryKeys_static_int = 0x10000;
            BSShaderCache_WriteEntryKeys_static_flag = 0;
            crt_atexit(InitLooseFileLocationGlobal);
            crt_Init_thread_footer(&BSShaderCache_WriteEntryKeys_guard);
        }
    }

    BSResource_LooseFileLocation_DeleteFileA(g_BSResource_LooseFileLocation, path);
    BSSystemDir_MakeDir("data\\");
    BSSystemDir_MakeDir(dest);

    StreamHolder stream(path, g_BSResource_LooseFileLocation);  // src: GUESS (medium) (output stream for key text)

    Entry* iterEnd = nullptr;  // src: GUESS (medium) (end sentinel of populated entries)
    Entry* entry = nullptr;  // src: GUESS (medium) (current populated entry)
    Entry* tableEnd = nullptr;  // src: GUESS (medium) (data + count at table+0xC)
    Entry* data = (Entry*)table->entries;  // src: GUESS (medium) (entry array at table+0x28)
    if (data) {
        tableEnd = data + table->capacity;
        bool found = false;  // src: GUESS (low) (first populated entry located)
        entry = data;
        do {
            if (entry >= tableEnd)
                break;
            if (entry->val)
                found = true;
            else
                ++entry;
        } while (!found);
        if (data)
            iterEnd = data + table->capacity;
    }

    // Emit each populated entry's key as decimal text.
    while (entry != iterEnd) {
        crt_sprintf_s_18990(keyText, 0x104, "%d\n", entry->key);
        u64 len = -1;  // src: GUESS (medium) (strlen of keyText) [retyped len -> u64: GUESS (confidence: low), read off the code]
        do {
            ++len;
        } while (keyText[len] != 0);
        BSIOStreamTraits_Write(stream.inner, keyText, len);
        do {
            ++entry;
        } while (entry < tableEnd && !entry->val);
    }
}
