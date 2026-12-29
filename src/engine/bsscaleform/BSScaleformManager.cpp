// BSScaleformManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformManager.h
#include "types/Struct_141174150.h"
#include "slot_call.h"
#include "types/GFxMovieDef.h"
#include "types/GFxMovieView.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140ec9c20.h"
#include "types/IMenu.h"
#include "types/BSScaleformManager.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSScaleformFileOpener.h"
#include "polymorphic_object.h"
#include "types/GFxLoader.h"
#include <windows.h>
#include "types/DebugText.h"
#include "types/GFxStateBag.h"
#include "stored_function.h"
#include "types/GMemoryHeap.h"
#include "types/BSStreamParserData.h"
#include "types/GFxDrawTextManager.h"
#include "types/NiBinaryStream.h"
#include "types/Struct_14116f630.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_FontInfoGuard_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FontInfoGuard_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141170800_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141170800_obj {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}
extern "C" void BSResource_FlushDeferredQueue(void*, unsigned char);  // 141176780
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int, void*);  // 140ece880
extern "C" int DAT_14333bd04;
extern "C" int DAT_14333bcf4;
extern "C" int DAT_14369a278;

// Opaque_141170450_q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141170450_q;
typedef unsigned long long u64;
typedef long long i64;
extern "C" __declspec(thread) unsigned core9_tlsAllocTag;
// module TLS +0x768
extern "C" {
void BSString_Format_c9390(void* str, const char* fmt, const char* arg);  // BSString::Format
void* GFxLoader_CreateMovie(void* mgrField8, const char* path, int flags, int zero);
void GFxResource_AddRef_077d0(void* obj);  // addref
void GFxResource_Release_07fb0(void* obj);  // release
void IMenu_RegisterDelegate(void* owner, void* movie);
void GFxMovieView_Invoke(void* movie, const char* name, int zero);
void GFxValue_ObjectInterface_ObjectRelease(u64 a, void* v, u64 b);  // Value cleanup
void RefCountImpl_AddRef(void* movie);
extern char str_141a9ac78[];  // "Interface/%s.swf"
extern char str_141a9ac90[];  // "Interface/Exported/%s.gfx"
extern char str_141a9ac50[];  // "BackgroundAlpha"
extern char str_141a9ac60[];  // "_root.InitExtensions"
extern char str_141b58020[];  // ""
extern int DAT_1433363cc;
extern int DAT_1433363d0;
extern unsigned DAT_1433363c4;
extern unsigned DAT_1433363c8;
extern unsigned char DAT_143336401;
extern float DAT_1420d6870, DAT_1420d6874;
extern float DAT_1420d2f78, DAT_1420d2f90, DAT_1420d2fa8, DAT_1420d2fc0;
}
namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) {
        saved = core9_tlsAllocTag;
        core9_tlsAllocTag = v;
    }
    ~TagScope() { core9_tlsAllocTag = saved; }
};

struct FilePtr {  // ref-counted file object holder (release sub_140d07fb0)
    void* p;
    FilePtr() : p(0) {}
    ~FilePtr() {
        if (p) GFxResource_Release_07fb0(p);
    }
};

struct MoviePtr {  // movie holder, released through vf[0x228]
    void* p;
    MoviePtr() : p(0) {}
    ~MoviePtr() {
        if (p) ((void (*)(void*))(*(const GFxMovieView_vtbl**)p)->Release)(p);
    }  // class: GUESS (confidence: medium) (read, not recorded)
};

struct PathStr {  // BSStringT<264>-style: inline buffer, data pointer, capacity
    char inl[264];
    const char* data;
    unsigned cap;
    PathStr() {
        data = 0;
        cap = 0;
    }
    const char* c_str() const { return data ? data : str_141b58020; }
};

#pragma pack(push, 1)
struct Blk {  // scratch block reused for the create params and the viewport
    unsigned d60;
    unsigned d64;
    u64 q68;
    u64 q70;
    u64 q78;
    i64 q80;
    unsigned d88, d8c, d90, d94;
    u64 q98;
    unsigned da0;
    i64 qa4;
};
#pragma pack(pop)

struct Value {  // Scaleform GFx::Value-like (type/flags dword at +8, double at +0x10)
    u64 a;
    unsigned flags;
    unsigned pad;
    double d;
    ~Value() {
        if ((flags >> 6) & 1) GFxValue_ObjectInterface_ObjectRelease(a, this, *(u64*)&d);
    }
};

template <class T>
static __forceinline T vcall0(void* o, unsigned off) {
    return ((T(*)(void*))(*(void***)o)[off / 8])(o);
}
}
#define VF(o, off) ((*(void***)(o))[(off) / 8])
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0
extern "C" char* DAT_1420779f0;
extern "C" char str_141a9acc0[];
extern "C" char str_141a9acd0[];
extern "C" char DAT_141b58020[];
extern "C" float DAT_14333bc38[];
extern "C" float DAT_14333bc60[];
extern "C" char BSResource_IEntryDB_ExistsIn(void* a, void* b);  // 140ecd760
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
extern "C" void* DAT_14333bd10;
// Opaque_14116fc90_member18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116fc90_member18;
// Opaque_14116fc90_member20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116fc90_member20;
extern "C" char DAT_143331f40[];
extern "C" void* DAT_14333bca8;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void FreeBlockAndNull(void* pp /* src: GUESS (medium) */);  // 14010d6a0
extern "C" void BSGraphics_Renderer_Lock(void* lock /* src: GUESS (medium) */);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(void* lock /* src: GUESS (medium) */);  // 141009d10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void RefCountImpl_Release(void* obj /* src: GUESS (low) */);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* obj /* src: GUESS (low) */);  // 140cf3270
extern "C" void sub_14117bd20(void* obj /* src: GUESS (low) */);
extern "C" void GSystem_Destroy();  // 14117e350
// 14117e350
namespace {
struct LockGuard {
    char* p;  // src: GUESS (medium)
    __forceinline LockGuard(char* l /* src: GUESS (medium) */) : p(l) { BSGraphics_Renderer_Lock(l); }
    __forceinline ~LockGuard() { BSGraphics_Renderer_Unlock(p); }
};
}
namespace {
// Struct_141170350_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141170350_refObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141170350_refObj) == 0x10, "Struct_141170350_refObj layout");
}
namespace {
// Struct_1411706d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411706d0_self {
    unsigned char _pad_0[0x108];
    void* unk108;  // 108
};
static_assert(sizeof(Struct_1411706d0_self) == 0x110, "Struct_1411706d0_self layout");
}
extern "C" bool BSScaleformManager_FileExists(const char* p);  // 141174660
// Conditionally resolves a named object via sub_140df2c10, swaps it into *slot (releasing the previous one), returns whether a new object was acquired.
struct GFxLoader;
struct GFxMovieDef;
namespace {
// Struct_141170760_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141170760_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141170760_slot) == 0x8, "Struct_141170760_slot layout");
}
// Opaque_141170760_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141170760_resolved;
namespace {
}
namespace {
// Struct_141170800_provider: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141170800_provider {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141170800_provider) == 0x18, "Struct_141170800_provider layout");
}
// Opaque_141170800_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141170800_tmp;
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct StreamParser {
    char buf[0x100];                    // +0x000
    char* cur;                          // +0x100
    void** stream;                      // +0x108 (BSResource stream interface)
    uint64_t size;                      // +0x110
};

// Scaleform font descriptor filled by sub_141180760 (writes up to +0x34).
struct FontInfo {
    uint32_t color;                     // +0x00
    uint32_t f04;                       // +0x04
    uint32_t f08;                       // +0x08
    uint32_t f0c;                       // +0x0c
    float size;                         // +0x10
    uint32_t f14;                       // +0x14
    uint64_t name;                      // +0x18 GString (node pointer | 2 flag bits)
    uint8_t f20;                        // +0x20
    uint8_t f21;                        // +0x21
    uint8_t f22;                        // +0x22
    uint8_t f23;
    uint8_t tail[0x14];  // +0x24 .. +0x38
};
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* self, const char* src);  // 1401497e0
extern "C" unsigned long long BSString_GetLength_49ae0(BSStr* self);  // 140149ae0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GFxFontLib_AddFontsFrom(char* a1, char* a2, char a3);  // 140e2eae0
extern "C" char FontConfig_AddFontEntry(char* a1, const char* a2, const char* a3, int a4, float a5, float a6, float a7);  // 140e74650
extern "C" void* BSResourceNiBinaryStream_ctor_011e0(void* self, void* path, bool a3, void* a4);  // 140f011e0
extern "C" bool BSStreamParser_char_GetToken(char* a1, BSStr* a2, const char* a3);  // 141172780
extern "C" char* GFxDrawTextManager_ctor_7ff60(char* a1, char* a2, char* a3);  // 14117ff60
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" unsigned int CopyFontConfigRecord(void* a1, void* a2);  // 141183820
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420d2fe0[];
extern "C" char DAT_1420d2ff8[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_143275ae0[];
extern "C" char vtbl_141a9aaa8[];
extern "C" char vtbl_141a9aae0[];
extern "C" unsigned int _tls_index;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
__forceinline unsigned* DelimSet() {
    return (unsigned*)(((char**)__readgsqword(0x58))[_tls_index] + 0xA00);
}

__forceinline void DelimAdd(const char* d) {
    unsigned* set = DelimSet();
    for (char c = *d; c; c = *++d)
        set[((unsigned)(int)c >> 5) & 7] |= 1u << (c & 0x1f);
}

__forceinline void DelimRemove(const char* d) {
    unsigned* set = DelimSet();
    for (char c = *d; c; c = *++d)
        set[((unsigned)(int)c >> 5) & 7] &= ~(1u << (c & 0x1f));
}

__forceinline bool IsDelim(char c) {
    long w = DelimSet()[((unsigned)(int)c >> 5) & 7];
    return _bittest(&w, c & 0x1f) != 0;
}

__forceinline unsigned StrLen(BSStr* s) {  // inline sub_140149ae0
    if (s->len != 0xFFFF)
        return s->len;
    return strlen(s->data);
}

extern "C" int crt_memmove_s_0c1d0(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c1d0
extern "C" int crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240

// Inline body of sub_1401497e0 (BSString append) as retail expands it in the
// end-of-buffer path of the inlined token reader.
__forceinline void StrAppend(BSStr* s, const char* src) {
    unsigned n = strlen(src);
    unsigned total = StrLen(s) + n;
    if (total >= s->cap) {
        BSString_Set_0d710(s, s->data, total);
        unsigned lim = (unsigned)s->cap - 1;
        if (total < lim)
            lim = total;
        total = lim;
        n = lim - StrLen(s);
    }
    char* d = s->data;
    if (!d) {
        BSString_Set_0d710(s, src, 0);
        return;
    }
    if (d + StrLen(s) > src && d + StrLen(s) <= src + n) {
        crt_memmove_s_0c1d0(d + StrLen(s), (unsigned)s->cap - StrLen(s), src, n);
    } else if (d != src) {
        crt_memcpy_s_0c240(d + StrLen(s), (unsigned)s->cap - StrLen(s), src, n);
    }
    d[total] = 0;
    s->len = total <= 0xFFFF ? (uint16_t)total : (uint16_t)0xFFFF;
}

// Inline expansion of sub_141172780 (BSResourceStreamParser token read).
__forceinline bool ReadToken(StreamParser* p, BSStr* out, const char* delims) {
    bool got = false;
    if (!p->cur)
        return false;
    DelimAdd(delims);
    for (;;) {
        char* s = p->cur;
        if (!*s) {
            void** stream = p->stream;
            unsigned elem = 1;
            NiBinaryStream* src = (NiBinaryStream*)((void* (*)(void**))(*(const BSStreamParserData_vtbl**)stream)->GetStream)(stream);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!src)
                break;
            unsigned n = (*(FunctionPointer<unsigned(void*, char*, unsigned, unsigned*, int)>*)(&src->_readFn))(
                src, p->buf, 0x100 - elem, &elem, 1);
            src->_absoluteCurrentPos += n;
            unsigned cnt = n / elem;
            s = p->buf;
            p->buf[cnt] = 0;
            p->cur = p->buf;
            if (!cnt)
                break;
        }
        char c = *s;
        if (!c)
            continue;
        if (!got) {
            while (IsDelim(c)) {
                p->cur = ++s;
                c = *s;
                if (!c)
                    break;
            }
            if (!c)
                continue;
        }
        char* e = s;
        c = *e;
        if (c) {
            while (!IsDelim(c)) {
                p->cur = ++e;
                c = *e;
                if (!c)
                    break;
            }
            if (c) {
                *e = 0;
                ++p->cur;
                if (got)
                    BSString_Append_497e0(out, s);
                else
                    BSString_Set_0d710(out, s, 0);
                got = true;
                break;
            }
        }
        // token runs to the end of the buffer: keep it and refill
        if (got)
            StrAppend(out, s);
        else
            BSString_Set_0d710(out, s, 0);
        got = StrLen(out) != 0;
    }
    DelimRemove(delims);
    return got;
}

__forceinline void GameFree(void* p) {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct StrGuard {
    BSStr s;
    __forceinline StrGuard() {
        s.data = nullptr;
        s.len = 0;
        s.cap = 0;
    }
    __forceinline ~StrGuard() {
        if (s.data) {
            GameFree(s.data);
            s.data = nullptr;
        }
    }
};

struct RefGuard {  // GPtr<GFxState>
    void* p;
    __forceinline ~RefGuard() {
        if (p) ((void (*)(void* p))RefCountImpl_Release)(p);
    }
};

struct MovieRef {  // GPtr<GFxMovieDef>
    void* p;
    __forceinline MovieRef() : p(nullptr) {}
    __forceinline ~MovieRef() {
        if (p) GFxResource_Release_07fb0(p);
    }
};

struct FontInfoGuard {
    FontInfo fi;
    __forceinline FontInfoGuard() { GFxDrawTextManager_TextParams_ctor((char*)&fi); }
    __forceinline ~FontInfoGuard() {
        char* node = (char*)(fi.name & ~3ull);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_FontInfoGuard_node*)node)->unk08[0], -1) == 1) {
            void* heap = *(void**)GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, node);
        }
    }
};

struct ParserGuard {
    StreamParser p;
    __forceinline ~ParserGuard() {
        if (p.stream)
            ((PolymorphicObject*)p.stream)->DeletingDtor(1);
    }
};

__forceinline const char* OrEmpty(const char* s) { return s ? s : str_Empty_19; }
}
namespace {
// Struct_141171cb0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141171cb0_newObj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141171cb0_newObj) == 0x18, "Struct_141171cb0_newObj layout");
}
namespace {
}
// 141183820
namespace {
struct TagScope_141171cb0 {
    unsigned int old;
    __forceinline TagScope_141171cb0(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141171cb0() {
        core1_tlsAllocTag = old;
    }
};

struct HeapObj {
    char data[0x30];
    static void* operator new(size_t sz) {
        void* mm = (*(void**)&GMemory_pGlobalHeap);
        return ((void* (*)(void*, unsigned long long, unsigned long long))(*(const GMemoryHeap_vtbl**)mm)->Alloc_A)(mm, sz, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HeapObj(char* a2) {
        GFxDrawTextManager_ctor_7ff60((char*)this, a2, nullptr);
    }
};

struct FontCfg {
    uint32_t f0;
    uint32_t f1;
    uint32_t f2;
    uint32_t f3;
    float f4;
    uint32_t f5;
    unsigned long long str;
    char flag0;
    char flag1;
    char pad[6];
    char tail[0x10];  // ctor sub_141180760 writes to +0x34 (retail object 0x38)

    __forceinline FontCfg() {
        ((char* (*)(void* self))GFxDrawTextManager_TextParams_ctor)(this);
    }
    __forceinline ~FontCfg() {
        uintptr_t p = str & ~3ULL;
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            void* mm = (*(void**)&GMemory_pGlobalHeap);
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)p);
        }
    }
};
}
#pragma pack(push, 1)
#pragma pack(pop)
// sub_141170310: forwards a2 to vfunc slot 2 (arg 3) of this->[+8], stores a2 at this+0x38, returns the call result.
namespace {
// Struct_141170310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScaleformManager at the same offsets
struct Struct_141170310_self {
    unsigned char _pad_0[0x8];
    void* loader;  // 08
    unsigned char _pad_10[0x28];
    long long translator;  // 38
};
static_assert(sizeof(Struct_141170310_self) == 0x40, "Struct_141170310_self layout");
}

// sub_14116fda0  name: BSScaleformManager::LoadMovie  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14116fda0 -- load a Scaleform movie by name and configure it (UI movie loader).
//   bool f(UIMgr* mgr, UIOwner* owner, MoviePtr* out, const char* name, int mode, float defaultAlpha)
// 1. Under a per-thread allocation tag (module TLS +0x768 = 0x48), format "Interface/%s.swf" into a
//    264-char BSString; if that file does not exist retry "Interface/Exported/%s.gfx"; fail if neither does.
// 2. Open the file object via sub_140df2c10(mgr->field8, path, 0x82, 0) (ref-counted: addref sub_140d077d0 /
//    release sub_140d07fb0) and create the movie with file->vf[0xc0](file, &createParams, 1).
// 3. On success: movie->vf[0xd8](mode); read the "BackgroundAlpha" variable (movie->vf[0x88]), clamp it
//    to [0,1] (or use defaultAlpha) -> vf[0x158]; fetch the visible rect (vf[0xf8]); compute the safe rect
//    from the display aspect (>4:3 picks the widescreen margins) -> vf[0x118]; set the viewport from the
//    display size (letterboxed via a scale factor when DAT_143336401) -> vf[0xc8]; register with the owner
//    (sub_14116f2a0), vf[0x128](0.0f, 2), call "_root.InitExtensions" if present (vf[0x50] ->
//    sub_140d00200), sub_14116ef00(owner, movie), free the Value (sub_140cf6890), sub_140cf31e0(movie).
// 4. Replace *out with the movie (release old via vf[0x228], addref new), release the file, restore the
//    allocation tag. Returns true if the movie was created.
bool BSScaleformManager::LoadMovie(IMenu* owner /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */, int mode /* src: GUESS (medium) */, float defaultAlpha /* src: GUESS (medium) */) {
    SKD_FN(14116fda0);
    TagScope tag(0x48);  // restore the thread allocation tag on exit
    bool ok = false;  // src: GUESS (medium)
    FilePtr keep;  // src: GUESS (medium)
    MoviePtr mp;  // src: GUESS (medium)
    PathStr path;  // src: GUESS (medium)
    BSString_Format_c9390(&path, str_InterfaceSSwf, name);
    if (!BSScaleformManager::FileExists(path.c_str())) {
        BSString_Format_c9390(&path, str_InterfaceExportedSGfx, name);
        if (!BSScaleformManager::FileExists(path.c_str())) goto done;
    }
    {
        const char* p = path.c_str();  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        {
            FilePtr tmp;  // src: GUESS (medium)
            if (p && *p) {
                tmp.p = GFxLoader_CreateMovie(this->loader, p, 0x82, 0);
                if (tmp.p) {
                    found = true;
                    GFxResource_AddRef_077d0(tmp.p);
                    keep.p = tmp.p;
                }
            }
        }
        if (!found) goto done;

        Blk blk = {0, 0, 0x10, 0x2000, 0x2000, -1, 0, 0, 0, 0, 0, 0x3e800000, -1};  // src: GUESS (medium)
        GFxMovieRoot* movie = (GFxMovieRoot*)((void* (*)(void*, Blk*, bool))(*(const GFxMovieDef_vtbl**)keep.p)->CreateInstance2)(keep.p, &blk, true);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        mp.p = movie;
        if (!movie) goto done;
        ok = true;

        ((void (*)(void*, int))(*(const GFxMovieView_vtbl**)movie)->SetViewScaleMode)(movie, mode);  // class: GUESS (confidence: medium) (read, not recorded)
        {
            Value val;  // src: GUESS (medium)
            val.a = 0;
            val.flags = 0;
            float alpha;  // src: GUESS (medium)
            if (((bool (*)(void*, Value*, const char*))(*(const GFxMovieView_vtbl**)movie)->GetVariable)(movie, &val, str_BackgroundAlpha)) {  // class: GUESS (confidence: medium) (read, not recorded)
                alpha = val.d;
                if (alpha > 1.0f) alpha = 1.0f;
                if (alpha < 0.0f) alpha = 0.0f;
            } else {
                alpha = defaultAlpha;
            }
            ((void (*)(void*, float))(*(const GFxMovieView_vtbl**)movie)->SetBackgroundAlpha)(movie, alpha);  // class: GUESS (confidence: medium) (read, not recorded)

            float rect[4];  // src: GUESS (medium)
            ((void (*)(void*, float*))(*(const GFxMovieView_vtbl**)movie)->GetVisibleFrameRect)(movie, rect);  // class: GUESS (confidence: medium) (read, not recorded)

            int vx = g_BSGraphics_Renderer_Init_07b70_int_35;  // src: GUESS (medium)
            int vh = g_BSGraphics_Renderer_Init_07b70_int_36;  // src: GUESS (medium)
            int yoff = 0;  // src: GUESS (medium)
            if (g_Main_DrawWorldStandard_flag) {
                int orig = vh;  // src: GUESS (low)
                vh = (g_BSScaleformManager_LoadMovie_float - g_BSScaleformManager_LoadMovie_float_2) * (float)orig;
                yoff = (unsigned)(orig - vh) >> 1;
            }
            float marginX, m1;  // src: GUESS (medium)
            if ((float)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)g_BSGraphics_Renderer_Init_07b70_int_34 > 1.3333334f) {
                marginX = fSafeZoneXWide_Interface;
                m1 = fSafeZoneYWide_Interface;
            } else {
                marginX = fSafeZoneX_Interface;
                m1 = fSafeZoneY_Interface;
            }
            float safe[4];  // src: GUESS (medium)
            safe[0] = marginX;
            safe[1] = m1;
            safe[2] = (rect[2] - rect[0]) - marginX;
            safe[3] = (rect[3] - rect[1]) - m1;
            ((void (*)(void*, float*))(*(const GFxMovieView_vtbl**)movie)->SetSafeRect)(movie, safe);  // class: GUESS (confidence: medium) (read, not recorded)

            unsigned* vp = (unsigned*)&blk;  // src: GUESS (low)
            blk.d60 = vx;
            blk.d64 = vh;
            vp[(0x68 - 0x60) / 4] = 0;
            vp[(0x6c - 0x60) / 4] = yoff;
            vp[(0x70 - 0x60) / 4] = vx;
            vp[(0x74 - 0x60) / 4] = vh;
            blk.q78 = 0;
            blk.q80 = 0;
            blk.d88 = 0x3f800000;
            blk.d8c = 0x3f800000;
            blk.d90 = 0;
            ((void (*)(void*, Blk*))(*(const GFxMovieView_vtbl**)movie)->SetViewport)(movie, &blk);  // class: GUESS (confidence: medium) (read, not recorded)

            IMenu_RegisterDelegate(owner, movie);
            ((void (*)(void*, float, int))(*(const GFxMovieView_vtbl**)movie)->Advance)(movie, 0.0f, 2);  // class: GUESS (confidence: medium) (read, not recorded)
            if (((bool (*)(void*, const char*))(*(const GFxMovieView_vtbl**)movie)->IsAvailable)(movie, str_RootInitExtensions))  // class: GUESS (confidence: medium) (read, not recorded)
                GFxMovieView_Invoke(movie, str_RootInitExtensions, 0);
            owner->SetControllerTypeOnMovie((char*)movie);
        }
        RefCountImpl_AddRef(movie);
    }
done:
    if (*out) CallSlot<void>(&GFxMovieView_vtbl::Release, *out);  // class: GUESS (confidence: medium) (read, not recorded)
    *out = mp.p;
    path.data = 0;
    return ok;
}

// sub_141170450  name: BSScaleformManager::IsValidName  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141170450: tests whether every character of the UTF-8 string a2 is supported by the font/charset object a1
// (charset string at +0x28 with length word at +0x30, falling back to the CJK ranges for Japanese/Chinese locales).
bool BSScaleformManager::IsValidName(char* name /* src: GUESS (high) */) {
    SKD_FN(141170450);
    bool hasBadChar = false;  // src: GUESS (medium)
    char* cursor = name;  // src: GUESS (medium)
    char* str = name;  // src: GUESS (medium)
    if (name) {
        char first = *name;  // src: GUESS (medium)
        int c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);  // src: GUESS (low)
        if (!c && first) {
            hasBadChar = true;
        } else {
            while (c) {
                if (c == 0xFFFD)
                    hasBadChar = true;
                int next = cursor ? *cursor : 0;  // src: GUESS (low)
                c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);
                if (!c && next) {
                    hasBadChar = true;
                    break;
                }
                if (hasBadChar)
                    break;
            }
        }
    }

    u64 byteLen = -1;  // src: GUESS (medium)
    do ++byteLen;
    while (str[byteLen]);

    if (hasBadChar) {
        const char* set = str_Empty_19;  // src: GUESS (medium)
        bool found = byteLen != 0;  // src: GUESS (medium)
        if (this->validNameChars.data)
            set = this->validNameChars.data;
        if (byteLen) {
            do {
                if (!*str)
                    break;
                unsigned short len16 = this->validNameChars.size;  // src: GUESS (medium)
                found = false;
                unsigned idx = 0;  // src: GUESS (medium)
                do {
                    unsigned long long len;  // src: GUESS (medium)
                    if (len16 == 0xFFFF) {
                        len = -1;
                        do ++len;
                        while (*(char*)(this->validNameChars.data + len));
                    } else {
                        len = len16;
                    }
                    if (idx >= (unsigned)len)
                        break;
                    if (*str == set[idx])
                        found = true;
                    ++idx;
                } while (!found);
                ++str;
            } while (found);
        }
        return found;
    }

    {
        char* p = str;  // src: GUESS (low)
        bool ok = byteLen != 0;  // src: GUESS (medium)
        int ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&p);  // src: GUESS (medium)
        bool isJapanese = _stricmp(sLanguage_General, str_Japanese) == 0;  // src: GUESS (medium)
        bool isChinese = _stricmp(sLanguage_General, str_Chinese) == 0;  // src: GUESS (medium)
        if (!byteLen)
            return ok;
        for (;;) {
            if (!ch)
                return ok;
            ok = false;
            char* set = str_Empty_19;  // src: GUESS (medium)
            if (this->validNameChars.data)
                set = this->validNameChars.data;
            Opaque_141170450_q* q = (Opaque_141170450_q*)set;  // src: GUESS (low)
            int setCodepoint = Scaleform_UTF8Util_DecodeNextChar_Advance0((char**)&q);  // src: GUESS (low)
            do {
                if (!setCodepoint)
                    break;
                if (ch == setCodepoint)
                    ok = true;
                setCodepoint = Scaleform_UTF8Util_DecodeNextChar_Advance0((char**)&q);
            } while (!ok);
            if (!ok) {
                if (isJapanese) {
                    unsigned i = 0;  // src: GUESS (medium)
                    float f = (float)(unsigned)ch;  // src: GUESS (medium)
                    float* r = g_BSScaleformManager_IsValidName_data;  // src: GUESS (low)
                    while (f < r[0] || f > r[1]) {
                        ++i;
                        r += 2;
                        if (i >= 4)
                            goto next_char;
                    }
                    ok = true;
                    goto next_char;
                }
                if (isChinese) {
                    unsigned i = 0;  // src: GUESS (medium)
                    float f = (float)(unsigned)ch;  // src: GUESS (medium)
                    float* r = g_BSScaleformManager_IsValidName_data_2;  // src: GUESS (low)
                    while (f < r[0] || f > r[1]) {
                        ++i;
                        r += 2;
                        if (i >= 9)
                            goto next_char;
                    }
                    ok = true;
                }
            }
        next_char:
            ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&p);
            if (!ok)
                return ok;
        }
    }
}

// sub_14116fc90  name: BSScaleformManager::~BSScaleformManager  // src: FO4_PDB (BSScaleformManager::~BSScaleformManager, tufill sim 0.70)
// Lock-guarded teardown of the object's owned members at +0x8..+0x28, then clears global slots.
void BSScaleformManager::Destruct_14116fc90() {
    SKD_FN(14116fc90);
    {
        // Renderer lock held while the owned members are released.
        LockGuard g(BSGraphics_gRenderer);  // src: GUESS (low)
        Opaque_14116fc90_member20* member20 = (Opaque_14116fc90_member20*)this->imageLoader;  // src: GUESS (medium)
        if (member20)
            RefCountImpl_Release(member20);
        this->imageLoader = 0;
        Opaque_14116fc90_member18* member18 = (Opaque_14116fc90_member18*)this->textManager;  // src: GUESS (medium)
        if (member18)
            GRefCountNTSImpl_Release(member18);
        this->textManager = 0;
        GFxLoader* member8 = this->loader;  // src: GUESS (medium)
        if (member8)
            ((void (*)(void*, int))member8->vtbl->vf1)(member8, 1);
        this->loader = 0;
        void** member10 = (void**)this->renderer;  // src: GUESS (medium)
        if (member10) {
            sub_14117bd20(member10);
            operator_delete_sized(member10, 8);
        }
        this->renderer = 0;
    }
    GSystem_Destroy();
    void* globalObj = g_pBSScaleformAllocatorPaged;  // src: GUESS (medium)
    if (globalObj) {
        ((PolymorphicObject*)globalObj)->DeletingDtor(0);
        g_pBSScaleformAllocatorPaged = 0;
    }
    FreeBlockAndNull(&this->validNameChars);
    Opaque_14116fc90_member20* member20b = (Opaque_14116fc90_member20*)this->imageLoader;  // src: GUESS (medium)
    if (member20b)
        RefCountImpl_Release(member20b);
    Opaque_14116fc90_member18* member18b = (Opaque_14116fc90_member18*)this->textManager;  // src: GUESS (medium)
    if (member18b)
        GRefCountNTSImpl_Release(member18b);
    BSScaleformManager_pInstance = 0;
}

// sub_141170350  name: BSScaleformManager::GetTextManager  // src: FO4_PDB (BSScaleformManager::GetTextManager, Diaphora partial match (Local affinity, ratio 0.820), agrees with candidate rank 1)
// sub_141170350: acquire a1->[0x18] (refcount++), release *a2 if set, then *a2 = a1->[0x18]; returns it.
__int64 BSScaleformManager::GetTextManager(s64* aspTextManager /* name src: FO4_PDB */) {
    SKD_FN(141170350);
    DebugText* self /* src: GUESS (high) */ = (DebugText*)this;
    // 0x18 is not in the inferred DebugText layout, so it is accessed by offset
    Struct_141170350_refObj* refObj = (Struct_141170350_refObj*)*(__int64*)&self->unk18;  // src: GUESS (medium)
    if (refObj) {
        // bump the refcount stored at +8 of the held object
        int refCount = refObj->unk08;  // src: GUESS (medium)
        refCount++;
        refObj->unk08 = refCount;
    }
    if (*aspTextManager) {
        ((void (*)(void*))GRefCountNTSImpl_Release)((void*)(*aspTextManager));
        __int64 heldRef = *(__int64*)&self->unk18;  // src: GUESS (medium)
        *aspTextManager = heldRef;
        return heldRef;  // src: GUESS (low)
    } else {
        __int64 heldRef = *(__int64*)&self->unk18;  // src: GUESS (medium)
        *aspTextManager = heldRef;
        return heldRef;  // src: GUESS (low)
    }
}

// sub_1411706d0  name: BSScaleformManager::GetMovieFilename  // src: LE_MAP (?GetMovieFilename@BSScaleformManager@@IAE_NPBDAAV?$BSStringT@D$0BAE@VFixedLengthMemoryManagementPol@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411706d0: resolve Interface/%s.swf, falling back to Interface/Exported/%s.gfx; returns probe result.
bool BSScaleformManager::GetMovieFilename(const char* name /* src: GUESS (medium) */, void* self__p) {
    SKD_FN(1411706d0);
    s64 unused1 /* src: GUESS (low) */ = (s64)this;
    Struct_1411706d0_self* self /* src: GUESS (medium) */ = (Struct_1411706d0_self*)self__p;
    ((int (*)(char* self0, const char* fmt, ...))BSString_Format_c9390)((char*)self, "Interface/%s.swf", name);
    const char* fallbackPath = str_Empty_19;  // src: GUESS (medium) default path when self+0x108 is empty
    const char* path = str_Empty_19;  // src: GUESS (medium) candidate path to probe
    if (self->unk108)
        path = (char*)self->unk108;
    bool found = BSScaleformManager_FileExists(path);  // src: GUESS (medium) probe result
    if (!found) {
        // Swf probe failed: retry with the exported .gfx name.
        ((int (*)(char* self0, const char* fmt, ...))BSString_Format_c9390)((char*)self, "Interface/Exported/%s.gfx", name);
        if (self->unk108)
            fallbackPath = (char*)self->unk108;
        return BSScaleformManager_FileExists(fallbackPath);
    }
    return found;  // src: GUESS (low)
}

// sub_141170760  name: BSScaleformManager::LoadMovieDef  // src: FO4_PDB (?LoadMovieDef@BSScaleformManager@@IEAA_NAEAV?$Ptr@VMovieDef@GFx@Scaleform@@@Scaleform@@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 11.4)
// Conditionally resolves a named object via sub_140df2c10, swaps it into *slot (releasing the previous one), returns whether a new object was acquired.
unsigned char BSScaleformManager::LoadMovieDef(void* slot__p, const char* name /* src: GUESS (medium) */) {
    SKD_FN(141170760);
    BSScaleformManager* owner /* src: GUESS (low) */ = this;
    Struct_141170760_slot* slot /* src: GUESS (medium) */ = (Struct_141170760_slot*)slot__p;
    unsigned char acquired = 0;  // src: GUESS (high)
    Opaque_141170760_resolved* resolved = 0;  // src: GUESS (high)
    if (name) {
        if ((*name)) {
            resolved = (Opaque_141170760_resolved*)((GFxMovieDef * (*)(GFxLoader * mgr, const char* name, unsigned int flags, void* extra)) GFxLoader_CreateMovie)((GFxLoader*)owner->loader, name, 0x82, 0);
            if (resolved) {
                acquired = 1;
                ((long (*)(void* p))GFxResource_AddRef_077d0)(resolved);
                if (slot->unk00)
                    GFxResource_Release_07fb0(slot->unk00);
                slot->unk00 = resolved;
            }
        }
    }
    if (resolved)
        GFxResource_Release_07fb0(resolved);
    return acquired;  // src: GUESS (low)
}

// sub_141170800  name: BSScaleformManager::ParseFontConfig  // src: LE_MAP (?ParseFontConfig@BSScaleformManager@@IAEXXZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141170800: load Interface\fontconfig.txt (path from DAT_1420d2fe0) through a
// BSResource stream parser and apply its directives to the Scaleform loader at this+8:
//   fontlib "<swf>"                    -> load the movie, add it to the font lib state (0x13);
//                                         first time also build the font provider at this+0x18
//                                         and register "$ConsoleFont"
//   map "<name>" = "<font>" <style>    -> font map state (0x15) MapFont(name, font, style, 1, 0, 0)
//   validNameChars <rest of line>      -> BSString at this+0x28
// Parsing stops at end of stream or at a token starting with '['.
//
// The token reader is the retail inline expansion of sub_141172780 (some sites are inlined,
// some call it): delimiter set = 256-bit mask at TLS block +0xA00, refill reads through the
// function pointer stored at (stream->vfunc18())+0x10 (not a vtable slot).
void BSScaleformManager::ParseFontConfig() {
    SKD_FN(141170800);
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (obj) {
        BSResourceNiBinaryStream_ctor_011e0(obj, *(void**)sFontConfigFile_Fonts, false, nullptr);
        obj[0] = vtbl_141a9aaa8;
        ((Struct_141170800_obj*)obj)->unk38 = vtbl_141a9aae0;
    } else {
        obj = nullptr;
    }

    ParserGuard pg;  // src: GUESS (low)
    StreamParser* parser = &pg.p;  // src: GUESS (medium)
    parser->cur = nullptr;
    parser->stream = obj ? obj + 7 : nullptr;
    parser->size = 0;
    parser->buf[0] = 0;
    {
        void** stream = parser->stream;  // src: GUESS (medium)
        NiBinaryStream* info = ((BSStreamParserData*)stream)->GetStream();  // src: GUESS (medium)
        if (info) {
            uint64_t st[4];  // src: GUESS (medium)
            st[0] = 0;
            st[1] = 0;
            st[2] = 0;
            *(uint32_t*)&st[3] = 0;
            info->get_info(st);
            parser->size = (uint32_t)st[1];
        }
    }
    parser->cur = parser->buf;

    if (!((BSStreamParserData*)parser->stream)->Begin())
        return;

    {
        StrGuard tok;  // src: GUESS (medium)
        RefGuard fontLib;  // src: GUESS (medium)
        fontLib.p = ((void* (*)(void*, unsigned))((Struct_14116f630*)this)->unk08->vtbl->vf3)(((Struct_14116f630*)this)->unk08, 0x13);
        RefGuard fontMap;  // src: GUESS (medium)
        fontMap.p = ((void* (*)(void*, unsigned))((Struct_14116f630*)this)->unk08->vtbl->vf3)(((Struct_14116f630*)this)->unk08, 0x15);
        const float zero = 0.0f;  // src: GUESS (medium)
        const float one = *(float*)kFloat_1_copy10;  // src: GUESS (medium)

        while (ReadToken(parser, &tok.s, " \n\r") && *tok.s.data != '[') {
            if (!_stricmp("fontlib", tok.s.data)) {
                ReadToken(parser, &tok.s, "\"");

                MovieRef def;  // src: GUESS (medium)
                const char* path = OrEmpty(tok.s.data);  // src: GUESS (medium)
                bool loaded = false;  // src: GUESS (medium)
                Opaque_141170800_tmp* tmp = nullptr;  // src: GUESS (low)
                if (path && *path) {
                    tmp = (Opaque_141170800_tmp*)((void* (*)(GFxLoader* a1, const char* a2, unsigned a3, void* a4))GFxLoader_CreateMovie)(((Struct_14116f630*)this)->unk08, path, 0x82, nullptr);
                    if (tmp) {
                        loaded = true;
                        GFxResource_AddRef_077d0(tmp);
                        def.p = tmp;
                    }
                }
                if (tmp)
                    GFxResource_Release_07fb0(tmp);
                if (loaded) {
                    GFxFontLib_AddFontsFrom((char*)fontLib.p, (char*)def.p, 1);
                    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
                    core1_tlsAllocTag = 0x46;
                    if (!((Struct_14116f630*)this)->unk18) {
                        void* heap = *(void**)GMemory_pGlobalHeap;  // src: GUESS (medium)
                        GFxDrawTextManager* mem = (GFxDrawTextManager*)((char* (*)(void*, unsigned long long, unsigned long long))(*(const GMemoryHeap_vtbl**)heap)->Alloc_A)(heap, 0x30, 0);  // src: GUESS (low)
                        Struct_141170800_provider* provider = (Struct_141170800_provider*)(mem ? GFxDrawTextManager_ctor_7ff60((char*)mem, (char*)def.p, nullptr) : nullptr);  // src: GUESS (medium)
                        if (((Struct_14116f630*)this)->unk18)
                            ((void (*)(void* p))GRefCountNTSImpl_Release)(((Struct_14116f630*)this)->unk18);
                        ((Struct_14116f630*)this)->unk18 = provider;
                        GFxStateBag* sub = (GFxStateBag*)&provider->unk10;  // src: GUESS (low)
                        ((void (*)(void*, unsigned int, void*))(*(const GFxStateBag_vtbl**)sub)->SetState)(sub, 1, *(void**)((Struct_14116f630*)this)->unk10);

                        FontInfoGuard g;  // src: GUESS (medium)
                        BSFixedString_Set(&g.fi.name, "$ConsoleFont");
                        g.fi.size = *(float*)fDebugFontSize_Interface;
                        g.fi.f0c = 0;
                        g.fi.f04 = 0;
                        g.fi.f21 = 0;
                        g.fi.color |= 0xFFFFFFu;
                        CopyFontConfigRecord(((Struct_14116f630*)this)->unk18, &g.fi);
                    }
                    core1_tlsAllocTag = savedTag;
                }
            } else if (!_stricmp("map", tok.s.data)) {
                StrGuard name;  // src: GUESS (medium)
                StrGuard font;  // src: GUESS (medium)
                if (ReadToken(parser, &name.s, "\"") &&
                    BSStreamParser_char_GetToken(parser->buf, &tok.s, "\"") &&
                    BSStreamParser_char_GetToken(parser->buf, &font.s, "\"") &&
                    BSStreamParser_char_GetToken(parser->buf, &tok.s, " \n\r")) {
                    int style;  // src: GUESS (medium)
                    if (!_stricmp("Normal", OrEmpty(tok.s.data)))
                        style = 0;
                    else if (!_stricmp("Bold", OrEmpty(tok.s.data)))
                        style = 2;
                    else if (!_stricmp("Italic", OrEmpty(tok.s.data)))
                        style = 1;
                    else if (!_stricmp("BoldItalic", OrEmpty(tok.s.data)))
                        style = 3;
                    else
                        style = 0x10;
                    FontConfig_AddFontEntry((char*)fontMap.p, OrEmpty(name.s.data), OrEmpty(font.s.data), style, one,
                                            zero, zero);
                }
            } else if (!_stricmp("validNameChars", tok.s.data)) {
                BSStreamParser_char_GetToken(parser->buf, (BSStr*)&((Struct_14116f630*)this)->unk28, "\n\r");
            }
        }

        ((BSStreamParserData*)parser->stream)->End();
        parser->cur = nullptr;
    }
}

// sub_141171cb0  name: BSScaleformManager::SetupTextManager  // src: LE_MAP (order: between 141170800 and 141172050, callees or strings agree)
// sub_141171cb0: creates and configures the $ConsoleFont text object on owner
void BSScaleformManager::SetupTextManager(char* ctorArg /* src: GUESS (low) ctor argument forwarded to HeapObj */) {
    SKD_FN(141171cb0);
    BSScaleformManager* owner /* src: GUESS (medium) owner whose +0x18 slot holds the font object */ = this;
    TagScope_141171cb0 scope(0x46);  // src: GUESS (medium) tag for the font allocation, restored on exit
    if (owner->textManager == nullptr) {
        Struct_141171cb0_newObj* newObj = (Struct_141171cb0_newObj*)(new HeapObj(ctorArg));  // src: GUESS (medium)
        void* prevObj = owner->textManager;  // src: GUESS (medium)
        if (prevObj)
            ((void (*)(void* a1))GRefCountNTSImpl_Release)(prevObj);
        owner->textManager = newObj;

        void* subObj = &newObj->unk10;  // src: GUESS (medium) sub-object at +0x10 of the new object
        uint64_t arg3 = *(uint64_t*)owner->renderer;  // src: GUESS (low)
        (*(void (**)(void*, uint64_t, uint64_t))(*(uintptr_t*)subObj + 0x10))(subObj, 1, arg3);

        FontCfg cfg;  // src: GUESS (medium) font configuration block passed to sub_141183820
        ((void (*)(void* self, const char* str))BSFixedString_Set)(&cfg.str, "$ConsoleFont");
        cfg.f4 = (*(float*)&fDebugFontSize_Interface);
        cfg.f3 = 0;
        cfg.f1 = 0;
        cfg.flag1 = 0;
        cfg.f0 |= 0xFFFFFFu;
        CopyFontConfigRecord(owner->textManager, &cfg);
    }
}

// sub_141174660  name: BSScaleformManager::FileExists  // src: COMMONLIB (CommonLibSSE-po3: static bool FileExists(const char* a_fileName))
// static
char BSScaleformManager::FileExists(const char* path /* src: COMMONLIB */) {
    SKD_FN(141174660);
    Struct_141174150* manager = (Struct_141174150*)(*(void**)&(*(char**)&BSResource_EntryDB_ScaleformFil_pInstance));  // global scaleform manager instance, read before conversion (src: GUESS (low))
    long long buf[3];  // scratch storage for the converted name  // src: GUESS (medium)
    Struct_140ec9c20* converted = (Struct_140ec9c20*)((void* (*)(long long* self, const void* arg))BSResource_ID_ctor)(buf, path);  // src: GUESS (medium)
    return BSResource_IEntryDB_ExistsIn(manager, converted);  // src: GUESS (low)
}

// sub_141170310  name: BSScaleformManager::SetValueAndForwardToChild  // src: GUESS (confidence: low) (stores value at this+0x38 and passes it via vfunc slot 2 of child at +0x8; class unknown)
// sub_141170310: forwards a2 to vfunc slot 2 (arg 3) of this->[+8], stores a2 at this+0x38, returns the call result.
long long BSScaleformManager::SetValueAndForwardToChild(long long value /* src: GUESS (low) */) {
    SKD_FN(141170310);
    Struct_141170310_self* self /* src: GUESS (medium) */ = (Struct_141170310_self*)this;
    char* child = (char*)self->loader;  // src: GUESS (medium) child object at +0x8
    long long result = (*(long long (**)(void*, int, long long))(*(char**)child + 0x10))(child, 3, value);  // src: GUESS (medium) call result is returned
    self->translator = value;
    return result;
}
