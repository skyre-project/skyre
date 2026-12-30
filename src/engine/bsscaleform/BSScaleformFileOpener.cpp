// BSScaleformFileOpener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformFileOpener.h
#include "types/GMemoryHeap.h"
#include "polymorphic_object.h"
#include "types/Struct_1411760b0.h"
#include "types/BSScaleformFileOpener.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_141174150.h"
#include "types/Struct_140ec9c20.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "field_vcall_ref_lock_dyn_cast.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_141174150_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174150_cache {
    unsigned char _pad_0[0xD0];
    unsigned char database[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entryTable[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141174150_cache) == 0x118, "Struct_141174150_cache layout");
}

namespace {
// Struct_141174070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174070_self {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141174070_self) == 0x14, "Struct_141174070_self layout");
}

namespace {
// Struct_141174150_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174150_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char pendingQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_141174150_mgr) == 0x22C, "Struct_141174150_mgr layout");
}

namespace {
// Struct_141174150_cacheData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141174150_cacheData {
    int dataSize;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;                        // 08  src: GUESS (low)
    unsigned char fileBytes[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141174150_cacheData) == 0x18, "Struct_141174150_cacheData layout");
}

namespace {
// Struct_141174150_memFile: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141174150_memFile {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char filePath[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* dataPtr;                        // 18  src: GUESS (low)
    int dataSize;                          // 20  src: GUESS (low)
    int position;                          // 24  src: GUESS (medium)
    char valid;                         // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
    void* cacheBuffer;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141174150_memFile) == 0x38, "Struct_141174150_memFile layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a9b450[];
extern "C" char DAT_1432766e0[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_14333bd10;
extern "C" char** DAT_143275ae0;
extern "C" char vtbl_141a9aed0[];
extern "C" char vtbl_141a9b4b0[];
extern "C" void BSResource_ID_ctor(void* id, const char* s);  // 140ed3e80
extern "C" void BSFixedString_ctor_b0f90(void* p, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long ConcurrentHashSet_FindOrInsert(void* tbl, void* key);  // 1411758a0
extern "C" unsigned long long sub_1411760b0(void* a, long long, Struct_1411760b0* c, void* d, void* e);
extern "C" int BSResource_OpenFileAtLocation(const char* path, void* out, int a, int b);  // 140eceac0
extern "C" void BSResource_RegisterLocation_cd6d0(void* mgr, void* key, void* out);  // 140ecd6d0
extern "C" void GFxLogBase_LogError_FromSubobject(void* sink, const char* fmt, ...);  // 140d4c270
extern "C" void GString_ctor_fc860(void* dst, void* src);  // 140cfc860
extern "C" void BSResource_EntryQueue_Push_77120(void* tbl, void* obj, unsigned n, unsigned x);  // 141177120
extern "C" char DAT_141a9a998[];
extern "C" void GRefCountImplCore_dtor_f3100(void** a) throw(...);  // 140cf3100
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" char BSResource_IEntryDB_ExistsIn(void* a, void* b);  // 140ecd760
extern "C" void BSResource_FlushDeferredQueue(void*, unsigned char) throw(...);  // 141176780
// 141176780
namespace {
struct TagScope_141174580 {
    unsigned saved;
    TagScope_141174580() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x47;
    }
    ~TagScope_141174580() { core1_tlsAllocTag = saved; }
};
}
// Opaque_1411745e0_registrySlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411745e0_registrySlot;
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int, void*);  // 140ece880
extern "C" int DAT_14333bd04;
extern "C" int DAT_14333bcf4;
extern "C" int DAT_14369a278;
namespace {
struct TagScope_1411745e0 {
    unsigned* slot;  // src: GUESS (medium) pointer to the tag word
    unsigned old;  // src: GUESS (medium) value saved on entry
    TagScope_1411745e0(unsigned* p /* src: GUESS (high) */, unsigned v /* src: GUESS (high) */) : slot(p), old(*p) { *p = v; }
    ~TagScope_1411745e0() { *slot = old; }
};
}

// sub_141174070  name: BSScaleformFileOpener::BSScaleformFileOpener  // src: FO4_PDB (order: between 141173430 and 1411740d0; same size, bytes alike, no other candidate close; FO4 size 48, here 48)
// sub_141174070: BSScaleformFileOpener ctor (Scaleform state id 0xA); clears the global DAT_1432766e0.
BSScaleformFileOpener* BSScaleformFileOpener::Construct() {
    SKD_FN(141174070);
    Struct_141174070_self* self /* src: GUESS (high) */ = (Struct_141174070_self*)this;
    self->stateType = 0xa;
    *(void**)self = vtbl_1418ef390;
    self->refCount = 1;
    *(int*)g_BSScaleformFileOpener_ctor_flag = 0;
    *(void**)self = vtbl_141a9b450;
    return (BSScaleformFileOpener*)self;  // src: GUESS (low)
}

// sub_1411740d0  name: BSScaleformFileOpener::OpenFile  // src: LE_MAP (?OpenFile@BSScaleformFileOpener@@UAEPAVGFile@@PBDHH@Z, matched by vtable slot 0x1 of BSScaleformFileOpener)
// sub_1411740d0: set TLS tag 0x47, call vtable slot 0x18 with (a1,a2,0,a3,a4), restore tag.
__int64 BSScaleformFileOpener::OpenFile(__int64 handle /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    SKD_FN(1411740d0);
    TagScope tagScope(&core1_tlsAllocTag, 0x47);  // src: GUESS (medium)
    return ((__int64 (*)(void*, __int64, unsigned, unsigned, int))(*(const BSScaleformFileOpener_vtbl**)this)->vf3)(this, handle, 0, flags, mode);
}

// sub_141174150  name: BSScaleformFileOpener::OpenFileEx  // src: LE_MAP (?OpenFileEx@BSScaleformFileOpener@@UAEPAVGFile@@PBDPAVGFxLog@@HH@Z, matched by vtable slot 0x3 of BSScaleformFileOpener)
// sub_141174150: BSScaleformFileOpener-style lookup: resolves path a2 in the file cache (DAT_14333bd10), retries via sub_140eceac0 /
// sub_140ecd6d0 until found, then wraps the cached buffer in a new 0x38-byte memory-file object (returned), releasing the cache ref.
char* BSScaleformFileOpener::OpenFileEx(const char* path /* src: GUESS (high) */, char* logSink /* src: GUESS (medium) */) {
    SKD_FN(141174150);
    unsigned* tlsTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTlsTag = *tlsTagSlot;  // src: GUESS (medium)
    *tlsTagSlot = 0x47;
    char cacheKey[16];  // src: GUESS (medium)
    BSResource_ID_ctor(cacheKey, path);
    char* result = 0;  // src: GUESS (medium)
    Struct_1411760b0* cacheEntry = 0;  // src: GUESS (medium)
    char found = 1;  // src: GUESS (low)
    char fixedName[8];  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(fixedName, path);
    for (;;) {
        Struct_141174150_cache* cache = (Struct_141174150_cache*)BSResource_EntryDB_ScaleformFil_pInstance;  // src: GUESS (medium)
        Struct_1411760b0* entry = (Struct_1411760b0*)ConcurrentHashSet_FindOrInsert(&cache->entryTable, cacheKey);  // src: GUESS (medium) [retyped entry -> Struct_1411760b0: GUESS (confidence: low), read off the code]
        if (entry) {
            if (!sub_1411760b0(&cache->database, 0, entry, &cacheEntry, fixedName))
                break;
        }
        volatile int* loadedFile = 0;  // src: GUESS (medium)
        if (BSResource_OpenFileAtLocation(path, &loadedFile, 0, 0))
            found = 0;
        else
            BSResource_RegisterLocation_cd6d0(BSResource_EntryDB_ScaleformFil_pInstance, cacheKey, &loadedFile);
        volatile int* loaded = loadedFile;  // src: GUESS (medium)
        if (loaded) {
            int refCount = loaded[4];  // src: GUESS (medium)
            int prevCount, newCount;  // src: GUESS (medium)
            do {
                prevCount = refCount;
                newCount = refCount - 0x1000;
                refCount = _InterlockedCompareExchange((volatile long*)(loaded + 4), refCount - 0x1000, refCount);
            } while (refCount != prevCount);
            if ((newCount & 0xFFFFF000) == 0)
                ((PolymorphicObject*)loaded)->DeletingDtor(1);
        }
        if (!found) {
            if (logSink)
                GFxLogBase_LogError_FromSubobject(logSink + 0x18, "Error, BSScaleformFileOpener failed to open %s\n", path);
            goto LABEL_15;
        }
    }
    {
        Struct_141174150_memFile* memFile = (Struct_141174150_memFile*)((char* (*)(void*, int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, 0x38, 0);  // src: GUESS (medium)
        if (memFile) {
            Struct_1411760b0* cacheBuf = cacheEntry;  // src: GUESS (medium)
            Struct_141174150_cacheData* cacheData = (Struct_141174150_cacheData*)cacheBuf->loadedFile;  // src: GUESS (medium)
            int dataSize = cacheData->dataSize;  // src: GUESS (medium)
            char* dataPtr = (char*)&cacheData->fileBytes;  // src: GUESS (medium)
            if (!cacheData->dataSize)
                dataPtr = 0;
            char* srcName = (char*)cacheData->name;  // src: GUESS (low)
            memFile->vtbl = vtbl_1418ef390;
            memFile->refCount = 1;
            memFile->vtbl = vtbl_141a9aed0;
            GString_ctor_fc860(&memFile->filePath, srcName);
            memFile->dataPtr = dataPtr;
            memFile->dataSize = dataSize;
            memFile->position = 0;
            bool valid = srcName && dataPtr && dataSize > 0;  // src: GUESS (low)
            memFile->valid = valid;
            memFile->vtbl = vtbl_141a9b4b0;
            memFile->cacheBuffer = cacheBuf;
            cacheEntry = 0;
            result = (char*)memFile;
        }
    }
LABEL_15:
    BSFixedString_Release((clib::BSFixedString*)fixedName);
    {
        Struct_1411760b0* heldEntry = cacheEntry;  // src: GUESS (medium)
        if (heldEntry) {
            Struct_141174150_mgr* mgr = (Struct_141174150_mgr*)BSResource_EntryDB_ScaleformFil_pInstance;  // src: GUESS (medium)
            unsigned cur = heldEntry->stateAndRefCount;  // src: GUESS (medium)
            unsigned observed;  // src: GUESS (medium)
            do {
                for (;;) {
                    observed = cur;
                    if (cur == 0x30000001u)
                        break;
                    cur = _InterlockedCompareExchange((volatile long*)&heldEntry->stateAndRefCount, cur - 1, cur);
                    if (cur == observed)
                        goto LABEL_20;
                }
                cur = _InterlockedCompareExchange((volatile long*)&heldEntry->stateAndRefCount, 0x40000000, 0x30000001);
            } while (cur != 0x30000001u);
            BSResource_EntryQueue_Push_77120(&mgr->pendingQueue, cacheEntry, mgr->unk228 + 1, observed);
        }
    }
LABEL_20:
    *tlsTagSlot = savedTlsTag;
    return result;
}

// sub_1411756b0  name: BSScaleformFileOpener::`scalar deleting destructor'  // src: LE_MAP (??_GBSScaleformFileOpener@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScaleformFileOpener)
BSScaleformFileOpener* BSScaleformFileOpener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1411756b0);
    (*(void**)this) = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void** manager = (void**)(*(void**)&GMemory_pGlobalHeap);  // src: GUESS (low)
            // slot 0x60 of the manager's vtable takes the slot
            ((GMemoryHeap*)manager)->vtbl->Free((GMemoryHeap*)manager, this);
        } else {
            operator_delete_sized(this, 0x18);
        }
    }
    return this;  // src: GUESS (low)
}

// sub_141174580  name: BSScaleformFileOpener::FlushReleases  // src: LE_MAP (?FlushReleases@BSScaleformFileOpener@@SAX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141174580 -- with the module-TLS tag word held at 0x47, call sub_141176780(DAT_14333bd10, flag).
// static
void BSScaleformFileOpener::FlushReleases(unsigned char flag) {
    SKD_FN(141174580);
    TagScope_141174580 guard;
    BSResource_FlushDeferredQueue((*(void**)&BSResource_EntryDB_ScaleformFil_pInstance), flag);
}

// sub_1411745e0  name: BSScaleformFileOpener::KillSDM  // src: FO4_PDB (order: between 141174150 and 141174660; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 147, here 119)
// sub_1411745e0: two registry-slot calls, then sub_141176780 under TLS tag 0x47 (restored by RAII guard).
// static
void BSScaleformFileOpener::KillSDM() {
    SKD_FN(1411745e0);
    Opaque_1411745e0_registrySlot* registrySlot;  // src: GUESS (low)
    BSResource_RemoveEntryByKey(g_BSScaleformFileOpener_InitSDM_int_2, &registrySlot);
    BSResource_RemoveEntryByKey(g_BSScaleformFileOpener_InitSDM_int, &registrySlot);
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) TLS block base
    // Tag 0x47 is set for the call and restored when the guard leaves scope.
    TagScope_1411745e0 tagGuard((unsigned*)&base->memContext, 0x47);  // src: GUESS (medium) RAII tag guard
    ((void (*)(void* param_1, char param_2))BSResource_FlushDeferredQueue)((*(void**)&BSResource_EntryDB_ScaleformFil_pInstance), 1);
}
