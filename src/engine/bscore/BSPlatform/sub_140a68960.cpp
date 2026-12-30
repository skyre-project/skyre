// name: BSPlatform_LoadArchiveList  // src: GUESS (confidence: medium) (loops over a name array at self+0x10/+0x20, finds existing archive or constructs a TESFile-based arc)
// sub_140a68960: iterates over an array of archive names and loads or activates each archive
#include "types/MemoryManager.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140a68960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a68960_self {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140a68960_self) == 0x28, "Struct_140a68960_self layout");
}

extern "C" TESFile* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" int BSString_Format_c9390(char* buf /* src: GUESS (medium) */, const char* fmt, ...);  // 1401c9390
extern "C" TESFile* TESFile_ctor_c9b20(char* self, const char* dir, const char* name, unsigned bufSize, unsigned mode, void* parent);  // 1401c9b20
extern "C" void TESFile_AddToDataHandler(TESFile* archive /* src: GUESS (medium) */);  // 1401cc730
extern "C" unsigned int TESFile_SetChecked(char* archive /* src: GUESS (medium) */, char* flag /* src: GUESS (low) */);  // 1401ce4e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" char DAT_141b58020[];
extern "C" char* DAT_14219ded8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct PathBuf {
    char buf[0x108];
    const char* str;
    unsigned int len;
};

struct ArchiveObj {
    char data[0x4c8];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ArchiveObj(const char* dir, const char* name) {
        TESFile_ctor_c9b20(data, dir, name, 0x4000, 0, nullptr);
    }
};
}

extern "C" void sub_140a68960(Struct_140a68960_self* self /* src: GUESS (high) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high)
        const char** entry = ((const char***)self->entries)[i];  // src: GUESS (medium)
        const char* name = *entry ? *entry : str_Empty_19;  // src: GUESS (medium)
        TESFile* existing = TESDataHandler_GetListFile(g_pTESDataHandler, name);  // src: GUESS (medium)
        if (existing) {
            TESFile_SetChecked((char*)existing, (char*)1);
        } else {
            PathBuf path;  // src: GUESS (medium)
            path.str = nullptr;
            path.len = 0;
            BSGameDataSystemUtility* base = BSGameDataSystemUtility_QInstance();  // src: GUESS (low)
            BSString_Format_c9390(path.buf, "%sdata/", (char*)&base->modsStagingDirectory);
            ArchiveObj* obj = new ArchiveObj(path.str ? path.str : str_Empty_19, name);  // src: GUESS (medium)
            TESFile* archive = (TESFile*)obj;  // src: GUESS (medium)
            if (archive->file) {
                TESFile_AddToDataHandler(archive);
                TESFile_SetChecked((char*)archive, (char*)1);
            }
        }
        count = self->count;
    }
}
