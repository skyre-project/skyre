// name: ArchiveManager_OpenMasterArchives  // src: FNV_DECOMP (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=COMMUNITY)
// sub_1401c09c0 -- read Plugins.txt into the name list
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

// Opaque_1401c09c0_unused_r8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c09c0_unused_r8;

// Opaque_1401c09c0_unused_r9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c09c0_unused_r9;

struct IAllocatorFunctor;
struct ScrapArray;

extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* a);  // 140eb1100

extern "C" __declspec(dllimport) int fopen_s(void** pFile, const char* filename, const char* mode);
extern "C" __declspec(dllimport) char* fgets(char* str, int num, void* stream);
extern "C" __declspec(dllimport) int fclose(void* stream);

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_14332df60[];

struct IAllocatorFunctor {
    void* vtbl;
};

struct ScrapArray {
    void* vtbl;
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;

    __forceinline ScrapArray() : vtbl(nullptr), data(nullptr), cap(0), pad(0) {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

namespace {
struct FixedString {
    char* data;
    __forceinline FixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedString() {
        BSFixedString_Release(&data);
    }
};

struct PathBuf {
    char buf[0x108];
    char* ptr;
    unsigned len;
    unsigned pad;
};

struct NameArray {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor : IAllocatorFunctor {
    void* arr;
    __forceinline AllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};
}

extern "C" void sub_1401c09c0(NameArray* names /* src: GUESS (medium) */, bool onlyStarred /* src: GUESS (medium) */, Opaque_1401c09c0_unused_r8* unused_r8, Opaque_1401c09c0_unused_r9* unused_r9) {
    PathBuf path;  // src: GUESS (medium)
    path.ptr = nullptr;
    path.len = 0;
    BSString_Format_c9390(path.buf, "%sPlugins.txt", g_Main_RunCameraPath_data);

    void* stream = nullptr;  // src: GUESS (medium)
    const char* fname = path.ptr ? path.ptr : "";  // src: GUESS (medium)
    fopen_s(&stream, fname, "r");

    ScrapArray scrap;  // src: GUESS (low)

    if (stream) {
        char buffer[0x200];  // src: GUESS (high)
        while (fgets(buffer, 0x200, stream)) {
            size_t len = strlen(buffer);  // src: GUESS (high)
            char c = buffer[0];  // src: GUESS (high)
            if (c != '#' && len > 1) {
                if (buffer[len - 1] == '\n') {
                    buffer[len - 1] = '\0';
                    c = buffer[0];
                }
                // '*' prefix marks an entry that is enabled; onlyStarred keeps just those
                if (!onlyStarred || c == '*') {
                    const char* name = (c == '*') ? (buffer + 1) : buffer;  // src: GUESS (medium)
                    FixedString fs(name);  // src: GUESS (medium)

                    unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned count = names->size;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    if (count) {
                        do {
                            if (found != 0xFFFFFFFF)
                                break;
                            found = i;
                            if (names->data[i] != fs.data)
                                found = 0xFFFFFFFF;
                            ++i;
                        } while (i < count);
                    }
                    if (found == 0xFFFFFFFF) {
                        AllocFunctor fn(names);  // src: GUESS (medium)
                        unsigned idx = BSTArrayBase_AddUninitialized(&names->size, &fn, names->cap, 8);  // src: GUESS (medium)
                        if (idx != 0xFFFFFFFF) {
                            BSFixedString_ctor_b1040(&names->data[idx], &fs.data);
                        }
                    }
                }
            }
        }
        fclose(stream);
    }
}
