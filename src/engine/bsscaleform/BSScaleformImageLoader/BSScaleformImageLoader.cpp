// BSScaleformImageLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformImageLoader.h
#include "public_slots.h"
#include "engine_slots.h"
#include "types/BSResource__StreamBase.h"
#include "types/BSResource__Stream.h"
#include "types/GRenderer.h"
#include "types/GTexture.h"
#include "types/GMemoryHeap.h"
#include "polymorphic_object.h"
#include "types/BSScaleformManager.h"
#include "types/BSScaleformImageLoader.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <windows.h>
#include "types/Struct_14117acc0.h"
#include <math.h>
#include "skd_ints.h"

namespace {
// Struct_14117b660_base_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117b660_base_b {
    unsigned char _pad_0[0x20];
    unsigned long long keyString;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_141172f90_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141172f90_ret {
    unsigned char _pad_0[0x20];
    char* name;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_141172f90_rendererHolder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141172f90_rendererHolder {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14117b660_base: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14117b660_base {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long keyString;           // 20  src: GUESS (medium)
    void* image;                        // 28  src: GUESS (low)
};
}

namespace {
// Struct_14117b660_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117b660_ULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141173430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141173430_self {
    unsigned char _pad_0[0x18];
    unsigned char textureMap[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCountMap[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141173430_self) == 0x28, "Struct_141173430_self layout");
}

namespace {
// Struct_141172f90_importObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141172f90_importObj {
    unsigned char _pad_0[0x8];
    unsigned int renderTargetHandle;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141172f90_importObj) == 0xC, "Struct_141172f90_importObj layout");
}

namespace {
// Struct_141172f90_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141172f90_s {
    unsigned char _pad_0[0x8];
    unsigned int totalSize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char flags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_141172f90_s) == 0x14, "Struct_141172f90_s layout");
}

// Opaque_141172f90_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172f90_buf;

namespace {
// Struct_141172f90_f: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172f90_f {
    unsigned char _pad_0[0x48];
    void* niTexture;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141172f90_f) == 0x50, "Struct_141172f90_f layout");
}
namespace {
struct MemoryManager;
struct ScrapHeap;
struct RefObj;
struct RefCountObj;
struct RCObj;
struct OutVal;
}
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" uint64_t* ScrapHeap_Allocate(ScrapHeap* self, uint64_t size, uint64_t align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* self, uint64_t p);  // 140cdfc60
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);  // 140eceac0
extern "C" unsigned long long sub_1410108d0(void* self, char* p2);
extern "C" char* sub_141010900(char* a, unsigned index);
extern "C" unsigned long long BSScaleformExternalTexture_QGamebryoTexture(char* a);  // 14116f5b0
extern "C" char* ImageRequest_GetName(char* a);  // 14116f610
namespace {
struct OutVal_141172f90;
}
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/Struct_14117ae60.h"
struct BSScaleformManager;
extern "C" void BSTScatterTable_InsertOrAssign_736b0(char* self, const unsigned int* key, OutVal_141172f90* val, void* out);  // 1411736b0
extern "C" bool BSScaleformImageLoader_FindTexture(clib::BSTScatterTable* self, const unsigned int* key, void* out);  // 141173b50
extern "C" long long GImage_ReadPng_863d0(long long* a1, long long a2);  // 1411863d0
extern "C" void* DAT_1418ef390[];
extern "C" void* DAT_141a9aed0[];
extern "C" void* DAT_143275ae0;
extern "C" char DAT_143331f40[];
extern "C" BSScaleformManager* DAT_14369b060;
namespace {

struct GRefCountBaseNTS {
    void** vftable;
    volatile long refCount;
};

struct OutVal_141172f90 {
    GRefCountBaseNTS* tex;
    unsigned long long form;
    unsigned int count;
    unsigned int pad;

    __forceinline OutVal_141172f90() : tex(nullptr), form(0), count(0) {}
    __forceinline ~OutVal_141172f90() {
        if (tex && _InterlockedExchangeAdd(&tex->refCount, -1) == 1) {
            ((PolymorphicObject*)tex)->DeletingDtor(1);
        }
    }
};

struct GPtr {
    GRefCountBaseNTS* p;
    __forceinline GPtr() : p(nullptr) {}
    __forceinline ~GPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct GRefGuard {
    char* p;
    __forceinline GRefGuard(char* ptr) : p(ptr) {}
    __forceinline ~GRefGuard() {
        if (p) RefCountImpl_Release((RefObj*)p);
    }
};

struct GImageGuard {
    RefCountObj* p;
    __forceinline GImageGuard(RefCountObj* ptr) : p(ptr) {}
    __forceinline ~GImageGuard() {
        if (p) GRefCountNTSImpl_Release(p);
    }
};

struct ScrapBufGuard {
    uint64_t p;
    __forceinline ScrapBufGuard(uint64_t ptr) : p(ptr) {}
    __forceinline ~ScrapBufGuard() {
        ScrapHeap* sh = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), nullptr);
        ScrapHeap_Deallocate(sh, p);
    }
};

struct StreamGuard {
    RCObj* p;
    __forceinline StreamGuard() : p(nullptr) {}
    __forceinline ~StreamGuard() {
        RCObj* s = p;
        if (s) {
            volatile long* rc = (volatile long*)&((BSResource__StreamBase*)s)->flags;
            long v = *rc;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(rc, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)s)->DeletingDtor(1);
            }
        }
    }
};

struct GMemoryFile {
    void** vftable;
    int refCount;
    int pad0C;
    void* filePath;
    uint64_t* pData;
    int dataSize;
    int curIndex;
    bool valid;

    static void* operator new(size_t sz) noexcept {
        void* heap = GMemory_pGlobalHeap;
        return ((void* (*)(void*, unsigned long long, int))(*(const GMemoryHeap_vtbl**)heap)->Alloc_A)(heap, sz, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline GMemoryFile(const char* path, uint64_t* buf, int len) {
        vftable = GRefCountImplCore_vftable;
        refCount = 1;
        vftable = GMemoryFile_vftable;
        GString_ctor_fc860(&filePath, path);
        pData = buf;
        dataSize = len;
        curIndex = 0;
        valid = len > 0;
    }
};

}
extern "C" void BSTHashMap_Erase_73ef0(char* self, unsigned* key);  // 141173ef0
namespace {
struct RefSlot {
    char* p;
    long long q;
    int n;
};
}
extern "C" void BSScaleformImageLoader_ClearEntries(void* p);  // 1411738a0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_141a9af88[];
extern "C" char DAT_141a9a998[];
namespace {
// Struct_14117b660_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117b660_obj {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117b660_obj) == 0x10, "Struct_14117b660_obj layout");
}
namespace {
// Struct_14117b660_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117b660_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117b660_result) == 0x10, "Struct_14117b660_result layout");
}
namespace {
// Struct_14117b660_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117b660_ent {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long keyString;           // 20  src: GUESS (medium)
    void* image;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14117b660_ent) == 0x30, "Struct_14117b660_ent layout");
}
extern "C" long long sub_14117b0c0(void*);
extern "C" unsigned long long BSScaleform_StringTable_InsertOrUpdate(void*, void*, void*, void*);
extern "C" void* Scaleform_String_BernsteinHashFunction(const char*, unsigned long long, unsigned);
extern "C" float crt_logf(float);
// 1415a993c
namespace {
struct TblGuard {
    long long* p;
    ~TblGuard() {}
};
}
// sub_141172d00: BSScaleformImageLoader ctor (Scaleform state id 5, the loader's image creator).
namespace {
// Struct_141172d00_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141172d00_self_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141172d00_self_2) == 0x28, "Struct_141172d00_self_2 layout");
}
namespace {
// Struct_141172d00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141172d00_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (low) (field of BSScaleformImageLoader)
    unsigned char _pad_14[0x18];
    int unk2C;                          // 2C
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_141172d00_self) == 0x48, "Struct_141172d00_self layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a9af88[];
extern "C" char DAT_1420d306c[];

// sub_141172f90  name: BSScaleformImageLoader::AddTexture  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141172f90: BSScaleformImageLoader -- load the image a GFx import names (a2) and register it in the loader cache.
// name = the texture form's path (sub_14116f5b0(a2)+0x20) or the plain name (sub_14116f610); key = its hash (sub_140ce2240).
// Cache hit (sub_141173b50 on a1+0x18): bump the use count. Miss: ask the renderer (DAT_14369b060+0x10 -> [0] -> +0x18,
// vfunc +0x10 = create texture) for a texture and fill it from (a) the form's NiTexture (sub_1410108d0, vfunc +0x60), (b) the
// render-target handle at a2+8 (sub_141010900), or (c) the file itself: open the BSResource stream (sub_140eceac0), read it
// into a ScrapHeap buffer, wrap it in a GMemoryFile (0x30 bytes, vtable 0x141a9aed0), decode it (sub_1411863d0) and hand
// the image to the texture (vfunc +8, r8d = 1). The entry {texture, form, count = 1} goes to sub_1411736b0 (a1+0x20).
// Returns 1 when the image is available. Kit draft fk05, checked line by line against the retail asm (every call's
// argument registers; the release paths: +0x3b0 / +0x3e6 / +0x420 / +0x471 all pass edx = 1 to vfunc 0). The draft's
// virtual calls through `vftable[N]` / `(*(void***)s)[N]` dereferenced the slot VALUE once more (call [[vtbl+N]]): fixed (&slot).
bool BSScaleformImageLoader::AddTexture(char* importObj /* src: GUESS (high) */) {
    SKD_FN(141172f90);
    bool result = false;
    const char* name;
    if (BSScaleformExternalTexture_QGamebryoTexture(importObj)) {
        name = ((Struct_141172f90_ret*)(BSScaleformExternalTexture_QGamebryoTexture(importObj)))->name;
    } else {
        name = ImageRequest_GetName(importObj);
    }
    if (!name || !*name) {
        return result;
    }

    unsigned int key = 0;
    BSCRC32_GenerateCRC_e2240(&key, name, 0);

    OutVal_141172f90 entry;
    if (BSScaleformImageLoader_FindTexture(&this->textures, &key, &entry)) {
        entry.count++;
        result = true;
    } else {
        void** rendererHolder = (void**)BSScaleformManager_pInstance->renderer;  // src: GUESS (medium)
        GRenderer* renderer = (GRenderer*)((Struct_141172f90_rendererHolder*)(*rendererHolder))->renderer;
        if (renderer) {
            RefCountImpl_AddRef((char*)renderer);
        }
        GRefGuard rendererGuard(((char*)renderer));

        GPtr texPtr;
        if (BSScaleformExternalTexture_QGamebryoTexture(importObj)) {
            Struct_141172f90_f* f = (Struct_141172f90_f*)BSScaleformExternalTexture_QGamebryoTexture(importObj);
            GRefCountBaseNTS* t = ((GRefCountBaseNTS * (*)(char*))(*(const GRenderer_vtbl**)renderer)->CreateTexture)((char*)renderer);  // class: GUESS (confidence: medium) (read, not recorded)
            GPtr tmp;
            tmp.p = t;
            unsigned long long niTex = sub_1410108d0(BSGraphics_gRenderer, (char*)f->niTexture);
            ((void (*)(GRefCountBaseNTS*, unsigned long long, int))(*(GTextureD3D1x_vtbl**)t)->InitTexture)(t, niTex, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(char*))(*(const IUnknown_vtbl**)niTex)->Release)((char*)niTex);  // class: GUESS (confidence: medium) (read, not recorded)
            _InterlockedExchangeAdd(&t->refCount, 1);
            texPtr.p = tmp.p;
        } else {
            unsigned int handle = ((Struct_141172f90_importObj*)importObj)->renderTargetHandle;
            if (handle) {
                GRefCountBaseNTS* t = ((GRefCountBaseNTS * (*)(char*))(*(const GRenderer_vtbl**)renderer)->CreateTexture)((char*)renderer);
                GPtr tmp;
                tmp.p = t;
                char* niTex = sub_141010900(BSGraphics_gRenderer, handle);
                ((void (*)(GRefCountBaseNTS*, char*, int))(*(GTextureD3D1x_vtbl**)t)->InitTexture)(t, niTex, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(char*))(*(const IUnknown_vtbl**)niTex)->Release)((char*)niTex);  // class: GUESS (confidence: medium) (read, not recorded)
                _InterlockedExchangeAdd(&t->refCount, 1);
                texPtr.p = tmp.p;
            } else {
                StreamGuard stream;
                unsigned int err = BSResource_OpenFileAtLocation((void*)name, &stream.p, false, nullptr);
                BSResource__Stream* s = (BSResource__Stream*)stream.p;
                if (!err && s) {
                    Opaque_141172f90_buf* buf = nullptr;
                    unsigned int size = 0;

                    volatile long* lockWord = (volatile long*)&((Struct_141172f90_s*)s)->flags;
                    _m_prefetchw(lockWord);
                    long v;
                    do {
                        v = *lockWord;
                    } while (v != _InterlockedCompareExchange(lockWord, v | 0xE, v));

                    if (!((unsigned int (*)(RCObj*))(*(const BSResource__Stream_vtbl**)s)->DoOpen)((RCObj*)s)) {
                        s = (BSResource__Stream*)stream.p;
                        size = ((Struct_141172f90_s*)s)->totalSize;
                        ScrapHeap* sh = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)MemoryManager_func_0b9b0(), nullptr);
                        buf = (Opaque_141172f90_buf*)ScrapHeap_Allocate(sh, size, 8);
                        uint64_t readOut = 0;
                        s = (BSResource__Stream*)stream.p;
                        if ((((Struct_141172f90_s*)s)->flags & 1) == 0) {
                            ((void (*)(RCObj*, unsigned long long*, unsigned int, unsigned long long*))(*(const BSResource__Stream_vtbl**)s)->DoRead)((RCObj*)s, (uint64_t*)buf, size, &readOut);
                        }
                    }

                    s = (BSResource__Stream*)stream.p;
                    lockWord = (volatile long*)&((Struct_141172f90_s*)s)->flags;
                    _m_prefetchw(lockWord);
                    do {
                        v = *lockWord;
                    } while (v != _InterlockedCompareExchange(lockWord, v & 0xFFFFFFF1, v));
                    s->DoClose();

                    if (buf) {
                        GMemoryFile* memFile = new GMemoryFile(name, (uint64_t*)buf, (int)size);
                        GRefGuard memFileGuard((char*)memFile);
                        ScrapBufGuard bufGuard((uint64_t)buf);

                        long long img = GImage_ReadPng_863d0((long long*)memFile, 0);
                        if (img) {
                            GImageGuard imgGuard((RefCountObj*)img);
                            GRefCountBaseNTS* t = ((GRefCountBaseNTS * (*)(char*))(*(const GRenderer_vtbl**)renderer)->CreateTexture)((char*)renderer);
                            texPtr.p = t;
                            ((void (*)(GRefCountBaseNTS*, long long, int))(*(const GTexture_vtbl**)t)->InitTexture)(t, img + 0x10, 1);
                            result = true;
                        }
                    }
                }
            }
        }

        GRefCountBaseNTS* finalTex = texPtr.p;
        if (finalTex) {
            _InterlockedExchangeAdd(&finalTex->refCount, 1);
        }
        if (entry.tex && _InterlockedExchangeAdd(&entry.tex->refCount, -1) == 1) {
            ((PolymorphicObject*)entry.tex)->DeletingDtor(1);
        }
        entry.tex = finalTex;
        entry.form = BSScaleformExternalTexture_QGamebryoTexture(importObj);
        entry.count = 1;
    }

    if (entry.tex) {
        char dummy;
        BSTScatterTable_InsertOrAssign_736b0((char*)&this->textures.pad08, &key, &entry, &dummy);
    }

    return result;
}

// sub_141173430  name: BSScaleformImageLoader::RemoveTexture  // src: COMMONLIB (CommonLibSSE-po3)
// Resolves the texture name via lookup, hashes it with BSCRC32, then updates the refcounted slot at self+0x18/+0x20 and releases it.
long long BSScaleformImageLoader::RemoveTexture(char* name /* src: GUESS (low) */) {
    SKD_FN(141173430);
    Struct_141173430_self* self /* src: GUESS (medium) */ = (Struct_141173430_self*)this;
    long long resolved;  // src: GUESS (low) — resolved name pointer, reused as the return value
    if (BSScaleformExternalTexture_QGamebryoTexture(name))
        resolved = *(long long*)((char*)BSScaleformExternalTexture_QGamebryoTexture(name) + 0x20);  // src: GUESS (low)
    else
        resolved = (long long)ImageRequest_GetName(name);  // src: GUESS (low)
    if (resolved) {
        unsigned key = 0;  // src: GUESS (medium) — lookup key filled by sub_140ce2240
        BSCRC32_GenerateCRC_e2240(&key, (const char*)resolved, 0);  // src: GUESS (low)
        RefSlot slot = {0, 0, 0};  // src: GUESS (medium) — refcounted entry out-param
        char flag;  // src: GUESS (low) — out flag for sub_1411736b0
        if (BSScaleformImageLoader_FindTexture((clib::BSTScatterTable*)&self->textureMap, &key, &slot)) {
            if (--slot.n == 0)
                BSTHashMap_Erase_73ef0((char*)&self->refCountMap, &key);
            else
                resolved = ((long long (*)(char* self, unsigned* key, void* out, char* flag))BSTScatterTable_InsertOrAssign_736b0)((char*)&self->refCountMap, &key, &slot, &flag);  // src: GUESS (low)
        }
        if (slot.p) {
            resolved = (unsigned int)_InterlockedExchangeAdd((volatile long*)(slot.p + 8), -1);
            if ((unsigned int)resolved == 1)
                return (long long)((PolymorphicObject*)slot.p)->DeletingDtor(1);
        }
    }
    return resolved;  // src: GUESS (low)
}

// sub_141173a50  name: BSScaleformImageLoader::~BSScaleformImageLoader  // src: COMMONLIB (vtable slot 0x0: virtual ~BSScaleformImageLoader())
// BSScaleformImageLoader scalar deleting dtor (sub_141173a50)
BSScaleformImageLoader* BSScaleformImageLoader::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141173a50);
    ((void**)this)[0] = BSScaleformImageLoader_vftable;
    BSScaleformImageLoader_ClearEntries(((void**)this) + 4);  // BSScaleformImageLoader::ClearEntries  // src: GUESS (low)
    ((void**)this)[0] = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)this);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            // Deleting path: hand the object to the global manager's vtable slot 0x60 (free).
            void* manager = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)manager)->vtbl->Free((GMemoryHeap*)manager, this);
            return this;  // src: GUESS (low)
        }
        crt_global_delete(this, 0x48);
    }
    return this;  // src: GUESS (low)
}

// sub_14117b660  name: BSScaleformImageLoader::LoadProtocolImage  // src: FO4_PDB (?LoadProtocolImage@BSScaleformImageLoader@@UEAAPEAVImage@Render@Scaleform@@AEBVImageCreateInfo@GFx@4@AEBVString@4@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.8 above the next one)
// sub_14117b660 -- Scaleform hash-table rebuild for the 0x28-byte-entry string table (key = refcounted string node at +0x20, value obj at +0x28): a3 == 0 frees everything; otherwise allocates a new table of 2^ceil(log2(a3)) (min 8) entries, re-inserts every live entry (sub_14117acc0, hash = sub_140cfe210(str, len, 0x1505)), releases the old entries (xadd refcount -> heap free of the node) and swaps the table in.
// Rebuilds a 0x28-stride refcounted slot table: frees/releases old entries and swaps in a new table sized from a3 (or tears down when a3==0).
long long BSScaleformImageLoader::LoadProtocolImage(Struct_14117acc0* ctx /* src: GUESS (low) */, unsigned long long new_count /* src: GUESS (medium) */) {
    SKD_FN(14117b660);
    Struct_14117acc0* table_slot /* src: GUESS (medium) */ = (Struct_14117acc0*)this;
    if (new_count) {
        unsigned long long capacity;  // src: GUESS (medium) (power-of-two bucket count)
        if (new_count >= 8) {
            long long diff = new_count - 1;  // src: GUESS (low)
            float diff_f = diff;  // src: GUESS (low)
            if (diff < 0) diff_f = diff_f + 1.8446744e19f;
            capacity = 1ULL << (int)(float)((float)(crt_logf(diff_f) * 1.442695f) + 1.0f);
        } else {
            capacity = 8;
        }
        TblGuard g;  // src: GUESS (medium) (holds the new table being built)
        g.p = 0;
        int alloc_flags = 2;  // src: GUESS (low)
        g.p = (long long*)((void* (*)(void*, unsigned long long, int*))(*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Alloc_A)((*(GMemoryHeap**)&GMemory_pGlobalHeap), 0x28 * capacity + 0x10, &alloc_flags);  // class: GUESS (confidence: medium) (read, not recorded)
        g.p[0] = 0;
        g.p[1] = capacity - 1;
        if (capacity) {
            u64 slot_idx = 0;  // src: GUESS (low)
            do {
                g.p[slot_idx + 2] = -2;
                slot_idx += 5;
                --capacity;
            } while (capacity);
        }
        if (table_slot->table) {
            long long entry_off = 0;  // src: GUESS (medium) (byte offset of entry, stride 0x28)
            long long remaining = ((Struct_14117ae60*)table_slot->table)->sizeMask + 1;  // src: GUESS (medium)
            do {
                char* base = (char*)table_slot->table;  // src: GUESS (medium)
                if (((Struct_14117b660_base*)((char*)base + entry_off))->nextInChain != -2) {
                    Struct_14117b660_ent* ent = (Struct_14117b660_ent*)(base + entry_off);  // src: GUESS (medium)
                    Struct_14117b660_obj* obj = (Struct_14117b660_obj*)(ent->keyString & ~3ULL);  // src: GUESS (medium) (strip tag bits)
                    const char* s = (char*)&obj->chars;  // src: GUESS (medium) (string data)
                    unsigned long long n = -1;  // src: GUESS (medium) (string length)
                    do { ++n; } while (s[n]);
                    void* h = Scaleform_String_BernsteinHashFunction(s, n, 0x1505);  // src: GUESS (medium) (hash of key)
                    BSScaleform_StringTable_InsertOrUpdate(&g.p, ctx, &ent->keyString, h);
                    void* o = ent->image;  // src: GUESS (medium) (value object)
                    if (o) ((void (*)(void*))RefCountImpl_Release)(o);
                    if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                        (*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Free((*(GMemoryHeap**)&GMemory_pGlobalHeap), obj);
                    ent->nextInChain = -2;
                }
                entry_off += 0x28;
                --remaining;
            } while (remaining);
            (*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Free((*(GMemoryHeap**)&GMemory_pGlobalHeap), (void*)table_slot->table);
        }
        table_slot->table = (long long)g.p;
        g.p = 0;
        return sub_14117b0c0(&g.p);
    } else {
        Struct_14117b660_result* result = (Struct_14117b660_result*)table_slot->table;  // src: GUESS (medium) (old table pointer)
        if (result) {
            long long entry_off = 0;  // src: GUESS (medium) (byte offset of entry, stride 0x28)
            long long remaining = result->sizeMask + 1;  // src: GUESS (medium)
            do {
                char* base = (char*)table_slot->table;  // src: GUESS (medium)
                if (((Struct_14117b660_base*)((char*)base + entry_off))->nextInChain != -2) {
                    void* o = ((Struct_14117b660_base*)((char*)base + entry_off))->image;  // src: GUESS (medium) (value object)
                    if (o) ((void (*)(void*))RefCountImpl_Release)(o);
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_14117b660_ULL*)(((Struct_14117b660_base_b*)((char*)base + entry_off))->keyString & ~3ULL))->refCount[0], -1) == 1)
                        (*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Free((*(GMemoryHeap**)&GMemory_pGlobalHeap), (void*)(((Struct_14117b660_base*)((char*)base + entry_off))->keyString & ~3ULL));
                    ((Struct_14117b660_base*)((char*)base + entry_off))->nextInChain = -2;
                }
                entry_off += 0x28;
                --remaining;
            } while (remaining);
            result = (Struct_14117b660_result*)((long long (*)(void*, long long))(*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Free)((*(GMemoryHeap**)&GMemory_pGlobalHeap), table_slot->table);
            table_slot->table = 0;
        }
        return (long long)result;
    }
}

// sub_141172d00  name: BSScaleformImageLoader::BSScaleformImageLoader  // src: GUESS (confidence: high) (constructor storing base then derived vtable, sets state id 5, returns self)
// sub_141172d00: BSScaleformImageLoader ctor (Scaleform state id 5, the loader's image creator).
char* BSScaleformImageLoader::Construct_141172d00() {
    SKD_FN(141172d00);
    Struct_141172d00_self* self /* src: GUESS (high) */ = (Struct_141172d00_self*)this;
    self->stateType = 5;
    // first vtable store is the base class vtable, overwritten below by the final one
    self->vtbl = vtbl_1418ef390;
    self->refCount = 1;
    self->vtbl = vtbl_141a9af88;
    self->unk30 = g_BSScaleformImageLoader_ctor_data;
    *(unsigned long long*)((Struct_141172d00_self_2*)self)->unk24 = 0;
    self->unk2C = 0;
    self->unk40 = 0;
    return (char*)self;  // src: GUESS (low)
}

// sub_141172d50  name: BSScaleformImageLoader::~BSScaleformImageLoader  // src: GUESS (confidence: medium) (resets vptr, destroys member at +0x20, then tail-calls base GFxState dtor; ctor reading contradicts )
// sub_141172d50: BSScaleformImageLoader ctor (vptr set, member init at +0x20, GFxState base dtor tail call).
void BSScaleformImageLoader::Destruct_141172d50() {
    SKD_FN(141172d50);
    *((void**)this) = BSScaleformImageLoader_vftable;
    BSScaleformImageLoader_ClearEntries((char*)this + 0x20);
    *((void**)this) = GFxState_vftable;
    ((void (*)(void* a))GRefCountImplCore_dtor_f3100)(this);
}
