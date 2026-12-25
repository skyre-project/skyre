// name: LoadSaveGameMasterNames  // src: GUESS (confidence: medium) (reads u16-prefixed names from stream, appends .esm/.esp/.esl base names to a string array)
// sub_1406478f0: read the plugin-master name list from a save-game style stream a1 (u16 length prefix, optionally
// byte-swapped; empty entries map to a lazily-initialised empty-name static) and append every name whose
// extension is .esm/.esp/.esl (base name after the last path separator) to the string array at a2.
#include "types/_nested.h"
#include "types/BSSystemFileStorage.h"
#include <intrin.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct BSStringPool__Entry;
struct BSSystemFileStorage;

extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* stream);  // 140ec3320
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90: string ctor, returns out
extern "C" char* BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250: string assign
extern "C" void BSFixedString_Release(void* s);  // 140eb1100: string dtor
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0: string copy-construct
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090: string copy-construct into array slot
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long, unsigned long long);  // 140cddf40: scrap alloc
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0: scrap free
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* alloc, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" unsigned long DAT_14369a278;
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_14173dc40(void);

namespace {
struct ScrapBuf {
    void* p;
    ScrapBuf(unsigned n) { MemoryManager_AutoScrapBuffer_ctor(&p, n, 8); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct Str {
    char* p;
    Str() : p(0) {}
    ~Str() { BSFixedString_Release(&p); }
};
struct TmpStr {
    char* p;
    TmpStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    ~TmpStr() { BSFixedString_Release(&p); }
};
struct ArrAllocFunctor {
    const void* vt;
    char* arr;
    ArrAllocFunctor(char* a) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), arr(a) {}
    ~ArrAllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" void sub_1406478f0(BSSystemFileStorage* stream /* src: GUESS (medium) */,
                              clib::BSScrapArray<void>* pluginNames /* src: GUESS (medium) */) {
    if (!BSSystemFileStorage_IsGood(stream))
        return;
    stream->Seek(0, 0);
    Str masterName;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    for (;;) {
        unsigned short entryLen = 0;  // src: GUESS (medium)
        unsigned short rawLen;  // src: GUESS (medium)
        int status = stream->Read(2, &rawLen);  // src: GUESS (low)
        if (!status) {
            entryLen = rawLen;
            if (stream->swapBytes)
                entryLen = (rawLen >> 8) | (rawLen << 8);
        }
        if (status)
            break;
        if (entryLen) {
            ScrapBuf scratch((unsigned)entryLen + 1);  // src: GUESS (medium)
            status = stream->Read(entryLen, scratch.p);
            ((char*)scratch.p)[entryLen] = 0;
            TmpStr nameTmp((const char*)scratch.p);  // src: GUESS (low)
            BSFixedString_MoveAssign(&masterName.p, &nameTmp.p);
        } else {
            if (PathFollowerStatePlayIdle_LoadGame_guard > tlsBase->initThreadEpoch) {
                crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
                if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                    BSFixedString_ctor_b0f90(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                    crt_atexit(dtor_14173dc40);
                    crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
                }
            }
            BSFixedString_assign_b11e0(&masterName.p, PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        }
        if (status)
            break;
        char* slash = strrchr(masterName.p, '/');  // src: GUESS (high)
        char* dot = strrchr(masterName.p, '.');  // src: GUESS (high)
        if (!slash)
            slash = strrchr(masterName.p, 0x5C);
        if (dot && *dot && slash && *slash &&
            (!_stricmp(dot, ".esm") || !_stricmp(dot, ".esp") || !_stricmp(dot, ".esl"))) {
            TmpStr baseName(slash + 1);  // src: GUESS (medium)
            unsigned slot;  // src: GUESS (low)
            {
                ArrAllocFunctor alloc(((char*)pluginNames));  // src: GUESS (medium)
                slot = BSTArrayBase_AddUninitialized(&pluginNames->size, &alloc, pluginNames->capacity, 8);
            }
            BSFixedString_ctor_b1090(&((unsigned long long*)pluginNames->data)[slot], (BSStringPool__Entry*)&baseName.p);
        }
    }
}
