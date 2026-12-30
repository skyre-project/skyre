// name: BSScaleformManager::BSScaleformManager  // src: LE_MAP (??0BSScaleformManager@@QAE@XZ, matched by unique string "Interface?Translate_%s.txt")
// sub_14116f630: BSScaleformManager initialisation. Publishes the manager (a1) in DAT_14369b060, clears its first fields, then under
// allocation tag 0x46: lazily sets up the shared Scaleform system-memory mapper (static at DAT_14333bcb0..cc8, backed by a
// 0x358-byte heap object), builds the GFx loader (+0x08) with a zlib support state, creates the loader's file opener (+0x10),
// the image-creator style helper (+0x20, set as loader state 5), a logger (state 4), two more helpers (states 0x13 / 0x15),
// calls sub_141170800 and then builds the BSScaleformTranslator (+0x38, loader state 3) from "Interface\Translate_<language>.txt".
// Returns a1.
#include "types/Struct_14116f630.h"
#include "types/GSysAllocMemoryMap.h"
#include "types/MemoryManager.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14116f630_tr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116f630_tr_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14116f630_tr_2) == 0x30, "Struct_14116f630_tr_2 layout");
}

namespace {
// Struct_14116f630_parser: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116f630_parser {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* bsResourceStreamParserVtbl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116f630_parser) == 0x40, "Struct_14116f630_parser layout");
}

namespace {
// Struct_14116f630_logger: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116f630_logger {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* dejaGFxLoggerVtbl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116f630_logger) == 0x20, "Struct_14116f630_logger layout");
}

namespace {
// Struct_14116f630_tr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116f630_tr {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0x18];
    int unk34;                          // 34
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_14116f630_tr) == 0x50, "Struct_14116f630_tr layout");
}

namespace {
// Struct_14116f630_z: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116f630_z {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stateType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14116f630_z) == 0x18, "Struct_14116f630_z layout");
}
typedef unsigned long long u64;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, u64 size, unsigned align, bool aligned);  // 140cde250
extern "C" GMemoryHeap* DAT_143275ae0;  // allocator object, vslot 0x50 = allocate(size, align)
extern "C" char* DAT_14369b060;  // the manager singleton
extern "C" char* DAT_14333bca8;  // mapper in use
extern "C" u64 DAT_14333bcb0;  // mapper state block
extern "C" u64 DAT_14333bcc0;
extern "C" GSysAllocMemoryMap* DAT_14333bcc8;
extern "C" char DAT_141a9ab40[];
extern "C" char DAT_141a9ab08[];
extern "C" char DAT_1418ef390[];  // GRefCountImplCore vftable
extern "C" char DAT_141a9a9f0[];  // GFxZlibSupport vftable
extern "C" char DAT_141a9abc0[];  // DejaGFxLogger vftables
extern "C" char DAT_141a9abd8[];
extern "C" char DAT_141a9aa10[];  // BSScaleformTranslator vftable
extern "C" char DAT_1420d3060[];
extern "C" char DAT_141a9aaa8[];  // BSResourceStreamParser vftables
extern "C" char DAT_141a9aae0[];
extern "C" char* DAT_1420779f0;  // language name

extern "C" GSysAllocMemoryMap* GSysAllocMemoryMap_ctor(void* mem, void* mapper, unsigned long long, unsigned long long, bool flag);  // 141184dd0
extern "C" void GSystem_Init(void* cfg, void* mapper);  // 14117e380
extern "C" u64 BSScaleformFileOpener_ctor(void* p);  // 141174070
extern "C" GFxLoader* GFxLoader_ctor_f24a0(void* mem, void* a, void* b, void* c);  // 140df24a0
extern "C" void RefCountImpl_Release(u64 p);  // 140cf3250
extern "C" void* sub_14117bc50(void* mem, void* loader);
extern "C" u64 BSScaleformImageLoader_ctor(void* p);  // 141172d00
extern "C" u64 GFxFontLib_ctor(void* p);  // 140e2e8b0
extern "C" u64 GFxFontMap_ctor(void* p);  // 140e74200
extern "C" void BSScaleformManager_ParseFontConfig(Struct_14116f630* mgr);  // 141170800
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" void* BSResourceNiBinaryStream_ctor_011e0(void* self, void* path, bool a3, void* a4);  // 140f011e0
extern "C" void BSScaleformTranslator_AddTranslations(u64 translator, void* buf);  // 14117e640

static inline void* heapAlloc(u64 size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
}

static inline void* mmAlloc(unsigned size) {
    return ((void* (*)(GMemoryHeap*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, size, 0);
}

static inline void setState(char* loader, int id, u64 obj) {
    (*(void (**)(void*, int, u64))(*(char**)loader + 0x10))(loader, id, obj);  // vtable slot 2 = SetState
}

namespace {
struct MapperCfg {
    unsigned f0;
    u64 f8, f10, f18, f20, f28, f30, f38;
};
struct TextBuf {
    short buf[256];
    u64 pad;
    void** stream;
    u64 size;
};
struct ReadOut {
    u64 a, b, c;
    int d;
};
}

extern "C" Struct_14116f630* sub_14116f630(Struct_14116f630* manager /* src: GUESS (medium) */) {
    unsigned char flags = 0;
    BSScaleformManager_pInstance = (char*)manager;
    manager->drawTextManager = 0;
    manager->imageCreator = 0;
    manager->unk28 = 0;
    manager->unk30 = 0;
    TagScope tag(0x46);

    char* mapper = g_pBSScaleformAllocatorPaged;
    if (!mapper) {
        mapper = (char*)&DAT_14333bcb0;
        g_pBSScaleformAllocatorPaged = mapper;
        DAT_14333bcb0 = (u64)BSScaleformAllocatorPaged_vftable;
        DAT_14333bcc0 = (u64)BSScaleformSysMemMapper_vftable;
        void* mem = heapAlloc(0x358);
        GSysAllocMemoryMap* r = 0;
        if (mem)
            r = GSysAllocMemoryMap_ctor(mem, &DAT_14333bcc0, 0x8000000, 0x10000, true);
        DAT_14333bcc8 = r;
        g_pBSScaleformAllocatorPaged = mapper;
    }
    MapperCfg cfg;
    cfg.f0 = 0;
    cfg.f8 = 0x10;
    cfg.f10 = 0x4000;
    cfg.f18 = 0x4000;
    cfg.f20 = 0x40000;
    cfg.f28 = 0;
    cfg.f30 = 1;
    cfg.f38 = 0;
    GSystem_Init(&cfg, mapper);

    // file opener (ref-counted)
    u64 opener = 0;
    {
        void* o = mmAlloc(0x18);
        if (o)
            opener = BSScaleformFileOpener_ctor(o);
    }

    // GFx loader with zlib support
    u64 stateA = 0;  // temporaries released after the loader is built
    u64 stateB;
    char* loaderMem = (char*)heapAlloc(0x20);
    GFxLoader* loader;
    if (loaderMem) {
        stateA = 0;
        Struct_14116f630_z* z = (Struct_14116f630_z*)mmAlloc(0x18);
        if (z) {
            z->vtbl = GRefCountImplCore_vftable;
            z->refCount = 1;
            z->stateType = 0x1e;
            z->vtbl = GFxZlibSupport_vftable;
        } else {
            z = 0;
        }
        stateB = (u64)z;
        flags = 3;
        loader = GFxLoader_ctor_f24a0(loaderMem, &opener, &stateB, &stateA);
    } else {
        loader = 0;
    }
    manager->loader = loader;
    if (flags & 2) {
        flags &= ~2u;
        if (stateB)
            RefCountImpl_Release(stateB);
    }
    if ((flags & 1) && stateA)
        RefCountImpl_Release(stateA);

    // loader's file opener helper (+0x10)
    {
        void* m = heapAlloc(8);
        *(void**)&manager->unk10 = m ? sub_14117bc50(m, manager->loader) : 0;
    }
    // image creator (+0x20, loader state 5)
    u64 imageCreator = 0;
    {
        void* o = mmAlloc(0x48);
        if (o)
            imageCreator = BSScaleformImageLoader_ctor(o);
    }
    if (manager->imageCreator)
        RefCountImpl_Release(manager->imageCreator);
    manager->imageCreator = imageCreator;
    setState((char*)manager->loader, 5, imageCreator);

    // logger (state 4)
    Struct_14116f630_logger* logger = (Struct_14116f630_logger*)mmAlloc(0x20);
    if (logger) {
        logger->vtbl = GRefCountImplCore_vftable;
        logger->refCount = 1;
        logger->stateType = 4;
        logger->vtbl = DejaGFxLogger_vftable;
        logger->dejaGFxLoggerVtbl = DejaGFxLogger_vftable_18;
    } else {
        logger = 0;
    }
    setState((char*)manager->loader, 4, (u64)logger);

    // two more helpers (states 0x13 / 0x15)
    u64 h13 = 0;
    {
        void* o = mmAlloc(0x20);
        if (o)
            h13 = GFxFontLib_ctor(o);
    }
    u64 h15 = 0;
    {
        void* o = mmAlloc(0x20);
        if (o)
            h15 = GFxFontMap_ctor(o);
    }
    setState((char*)manager->loader, 0x13, h13);
    setState((char*)manager->loader, 0x15, h15);
    BSScaleformManager_ParseFontConfig(manager);

    // translator (state 3)
    Struct_14116f630_tr* tr = (Struct_14116f630_tr*)mmAlloc(0x50);
    if (tr) {
        for (int off = 8; off <= 0x48; off += 8)
            *(u64*)((char*)tr + off) = 0;
        tr->vtbl = GRefCountImplCore_vftable;
        tr->refCount = 1;
        tr->stateType = 3;
        tr->unk18 = 0;
        tr->vtbl = BSScaleformTranslator_vftable;
        *(u64*)((Struct_14116f630_tr_2*)tr)->unk2C = 0;
        tr->unk34 = 0;
        tr->unk38 = DAT_1420d3060;
        tr->unk48 = 0;
    } else {
        tr = 0;
    }

    char translationFile[64] /* name src: FO4_PDB */;
    crt_sprintf_s_18990(translationFile, 0x40, "Interface\\Translate_%s.txt", sLanguage_General);
    Struct_14116f630_parser* parser = (Struct_14116f630_parser*)heapAlloc(0x40);
    if (parser) {
        BSResourceNiBinaryStream_ctor_011e0(parser, translationFile, 0, 0);
        parser->vtbl = BSResourceStreamParser_vftable;
        parser->bsResourceStreamParserVtbl = BSResourceStreamParser_vftable_BSStreamParserData;
    } else {
        parser = 0;
    }
    TextBuf tb;
    tb.pad = 0;
    void** stream = parser ? (void**)&parser->bsResourceStreamParserVtbl : 0;
    tb.stream = stream;
    tb.size = 0;
    tb.buf[0] = 0;
    u64 reader = (*(u64(**)(void*))(*(char**)stream + 0x18))(stream);
    if (reader) {
        ReadOut ro;
        ro.a = 0;
        ro.b = 0;
        ro.c = 0;
        ro.d = 0;
        (*(void (**)(u64, void*))(*(u64*)reader + 0x20))(reader, &ro);
        tb.size = (unsigned)ro.b;
    }
    BSScaleformTranslator_AddTranslations((u64)tr, &tb);
    setState((char*)manager->loader, 3, (u64)tr);
    manager->unk38 = (u64)tr;
    if (tb.stream)
        (**(void (***)(void*, int))tb.stream)(tb.stream, 1);
    tb.stream = 0;
    if (tr) RefCountImpl_Release((u64)tr);
    if (h15) RefCountImpl_Release(h15);
    if (h13) RefCountImpl_Release(h13);
    if (logger) RefCountImpl_Release((u64)logger);
    if (opener) RefCountImpl_Release(opener);
    return manager;
}
