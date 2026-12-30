// name: BSPlatform::CollectManifestFiles  // src: GUESS (confidence: medium) (recursive directory walk, appends ".manifest" paths to BSTArray at *a2, recurses via a3 flag)
// sub_14060cd50: recursive directory scan; appends ".manifest" entries (found via strchr '-' / strrchr '.') to the BSTArray at *a2.
#include "types/Struct_1401f2c80.h"
#include "types/Struct_140ec0af0.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14060cd50_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060cd50_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14060cd50_arr) == 0x10, "Struct_14060cd50_arr layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSSystemDir_ctor(void* self, const char* path);
extern "C" void BSFindFile_dtor(void* self);  // 140ec0b30
extern "C" unsigned int BSSystemDir_NextEntry(void* self, void* done);  // 140ec0ce0
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe
extern "C" void* DAT_1417c91e8;
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141905aa4[];
extern "C" char DAT_141905aa8[];
extern "C" char DAT_141905a98[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int sub_14060cd50(const char* dirPath /* src: GUESS (medium) */, s64* manifest /* src: GUESS (medium) */, char recurse /* src: GUESS (medium) */);

namespace {
struct Ctx {
    char v15[8];
    int attrFlags;  // src: GUESS (medium) (read as flags, tested against 0x10 / 0xA0)
    char pad0[0x28];
    char String1[536];
    int abort;  // src: GUESS (low) (nonzero ends the scan loop)
    char pad1[0x58];
    char done;  // src: GUESS (medium) (passed as bool* to the iterator step)
};

struct Scope {
    Ctx c;
    Scope(const char* dirPath /* src: GUESS (medium) */) { BSSystemDir_ctor(&c, dirPath); }
    ~Scope() { BSFindFile_dtor(&c); }
};
}

extern "C" unsigned int sub_14060cd50(const char* dirPath /* src: GUESS (medium) */, s64* manifest /* src: GUESS (medium) */, char recurse /* src: GUESS (medium) */) {
    Scope s(dirPath);
    Ctx& ctx = s.c;  // src: GUESS (medium) (scan context owned by Scope)
    char path[272];  // src: GUESS (medium) (MAX_PATH-sized buffer built with fmt)
    void* allocFunctor[2];  // src: GUESS (low) (IAllocatorFunctor-shaped pair)
    unsigned int result = 1;  // src: GUESS (medium) (1 = keep scanning, returned to caller)
    allocFunctor[0] = 0;
    allocFunctor[1] = 0;

    if (!ctx.abort) {
        ctx.done = 0;
        while (!ctx.done && !ctx.abort) {
            if (BSSystemDir_NextEntry(&ctx, &ctx.done) || ctx.done)
                goto LABEL_12;
            if ((ctx.attrFlags & 0x10) != 0 && recurse) {
                if (((int (*)(const char*, const char*))import_stricmp)(ctx.String1, str_Dot) &&
                    ((int (*)(const char*, const char*))import_stricmp)(ctx.String1, str_Char2E)) {
                    crt_sprintf_s_18990(path, 0x104u, str_SS_copy7, dirPath, ctx.String1);
                    result = sub_14060cd50(path, manifest, true);
                }
                goto LABEL_12;
            }
            if ((ctx.attrFlags & 0xA0) == 0) {
            LABEL_12:
                if (result != 1)
                    break;
            } else {
                crt_sprintf_s_18990(path, 0x104u, str_SS_copy7, dirPath, ctx.String1);
                char* dash = crt_strchr_a97e0(path, 0x2D);  // src: GUESS (medium) (strchr '-')
                Struct_1401f2c80* dot = (Struct_1401f2c80*)crt_strrchr_a97fe(path, 0x2E);  // src: GUESS (medium) (strrchr '.')
                if (dash) {
                    if (dot) {
                        if (!((int (*)(const char*, const char*))import_stricmp)((char*)dot, str_Manifest)) {
                            Struct_14060cd50_arr* arr = (Struct_14060cd50_arr*)(*manifest);  // src: GUESS (medium) (BSTArray header pointed to by *manifest)
                            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                            allocFunctor[1] = arr;
                            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10),  // src: GUESS (medium) (index of new slot)
                                                                         (IAllocatorFunctor*)allocFunctor,
                                                                         arr->capacity, 8);
                            allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                            if (idx != 0xFFFFFFFF)
                                BSFixedString_ctor_b0f90(((char**)arr->entries + (unsigned long long)idx), path);
                        }
                    }
                }
                result = 1;
            }
        }
    }
    return result;
}
