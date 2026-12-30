// name: BShkbUtils::LoadProjectAnimationNames  // src: GUESS (confidence: medium) (loads a Havok file, finds the project or character data in its root container and copies the file names into an array)
// sub_140be0f20: loads a serialized Havok resource, resolves its root level container, and populates the output string array.
#include "types/hkbCharacterStringData.h"
#include "types/hkbProjectStringData.h"
#include "types/hkbProjectData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/hkbCharacter.h"
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be0f20_unk40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be0f20_unk40 {
    unsigned char _pad_0[0x98];
    char* stringData;  // 98  src: GUESS (medium)
};
}

namespace {
// Struct_140be0f20_f58_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_f58_2 {
    unsigned char _pad_0[0x8];
    unsigned char resourceHandle[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_f58_2) == 0x10, "Struct_140be0f20_f58_2 layout");
}

namespace {
// Struct_140be0f20_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_g {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_g) == 0x200, "Struct_140be0f20_g layout");
}

namespace {
// Struct_140be0f20_hdl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_hdl {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_hdl) == 0x10, "Struct_140be0f20_hdl layout");
}

namespace {
// Struct_140be0f20_field50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be0f20_field50 {
    unsigned char _pad_0[0x20];
    void* character;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    char* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_field50) == 0x48, "Struct_140be0f20_field50 layout");
}

namespace {
// Struct_140be0f20_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_v17 {
    unsigned char _pad_0[0xA8];
    unsigned char behaviorName[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_v17) == 0xB0, "Struct_140be0f20_v17 layout");
}

namespace {
// Struct_140be0f20_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_base {
    unsigned char _pad_0[0x30];
    unsigned int queueSelector;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140be0f20_base) == 0x34, "Struct_140be0f20_base layout");
}

namespace {
// Struct_140be0f20_f40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_f40 {
    unsigned char _pad_0[0x98];
    void* stringData;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_f40) == 0xA0, "Struct_140be0f20_f40 layout");
}

namespace {
// Struct_140be0f20_f50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_f50 {
    unsigned char _pad_0[0x40];
    Struct_140be0f20_f40* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_f50) == 0x48, "Struct_140be0f20_f50 layout");
}

namespace {
// Struct_140be0f20_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be0f20_v19 {
    unsigned char _pad_0[0x20];
    void* ref;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140be0f20_v19) == 0x28, "Struct_140be0f20_v19 layout");
}

namespace {
// Struct_140be0f20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be0f20_a2 {
    void* character;                        // 00  src: GUESS (low)
    void* resourceHandle;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be0f20_a2) == 0x10, "Struct_140be0f20_a2 layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int len_cap;
};

struct Loader {
    void** vtbl;
    char pad0[0x50];
    char* field58;
    char pad1[0x11];
    char field71;
    char pad2[0x1E];
};

struct Dst {
    Struct_140be0f20_hdl* p;
};

struct RefObj;

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417e1408;
extern "C" char* DAT_1432045f0;
extern "C" char DAT_14325f8f0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkbCharacter* hkbCharacter_ctor_d72f0(char* self);  // 140ad72f0
extern "C" void hkbCharacter_dtor_d7500(char* self);  // 140ad7500
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
extern "C" void BSResource_DecRefAndRelease(void* p);  // 140bc8780
extern "C" void BSResourceAssetLoader_dtor(Loader* self);  // 140be14e0
extern "C" void hkbHandlePointer_assign(Dst* dst, char** src);  // 140be24f0
extern "C" _A0x3d37f7d5__BSResourceAssetLoader* BSResourceAssetLoader_ctor_e2d50(char* self);  // 140be2d50
extern "C" void BShkbUtils_LoadCharacterOfProject(void* ctx, hkbProjectData* desc, char* dst, void** ser);  // 140be5c80
extern "C" long long sub_140be6520(long long projectRoot, long long behaviorName, long long* loader, long long* character);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);  // 140ec0f70

namespace {
struct FixedBuf {
    char buf[0x108];
    const char* ptr;
    int len_cap;
    __forceinline FixedBuf() : ptr(nullptr), len_cap(0) {}
    __forceinline ~FixedBuf() {
        FreeBlockAndNull((void**)&ptr);
    }
    __forceinline const char* c_str() const {
        return ptr ? ptr : str_Empty_19;
    }
};

struct LoaderGuard {
    Loader ldr;
    __forceinline LoaderGuard() {
        BSResourceAssetLoader_ctor_e2d50((char*)&ldr);
    }
    __forceinline ~LoaderGuard() {
        BSResourceAssetLoader_dtor(&ldr);
    }
};

struct SerializerGuard {
    char data[0x50];
    char* field50;
    char pad[0x48];
    __forceinline SerializerGuard() {
        hkbCharacter_ctor_d72f0(data);
    }
    __forceinline ~SerializerGuard() {
        hkbCharacter_dtor_d7500(data);
    }
};

struct TempStr {
    BSStr s;
    __forceinline TempStr(const char* src) {
        s.data = nullptr;
        s.len_cap = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~TempStr() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
            s.data = nullptr;
        }
    }
};

struct ArrayObj {
    BSStr* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140be0f20(long long path /* src: GUESS (medium) */, Struct_140be0f20_a2* outHandle /* src: GUESS (medium) */, ArrayObj* outNames /* src: GUESS (medium) */) {
    bool res = false;
    FixedBuf buf1;
    FixedBuf buf2;

    SplitPathAtLastSeparator(path, buf1.buf, buf2.buf);

    BSStr* arr_data = outNames->data;
    if (arr_data) {
        unsigned int count = outNames->size;
        if (count) {
            uint64_t rem = count;
            do {
                FreeBlockAndNull((void**)arr_data);
                arr_data++;
                --rem;
            } while (rem);
        }
        outNames->size = 0;
    }

    LoaderGuard ldr1;
    Struct_140be0f20_hdl* hdl = nullptr;
    Dst hdl_dst;
    hdl_dst.p = nullptr;

    typedef char*(__fastcall * VFunc18)(Loader*, const char*, const char*, void*);
    hkbProjectData* desc = (hkbProjectData*)((VFunc18)ldr1.ldr.vtbl[3])(&ldr1.ldr, buf1.c_str(), buf2.c_str(), hkbProjectDataClass);

    if (ldr1.ldr.field58) {
        hkbHandlePointer_assign(&hdl_dst, (char**)(ldr1.ldr.field58 + 8));
        hdl = hdl_dst.p;
    }

    if (ldr1.ldr.field71 && desc) {
        SerializerGuard ser;
        BShkbUtils_LoadCharacterOfProject((void*)buf1.c_str(), desc, ser.data, (void**)&ldr1.ldr);

        Struct_140be0f20_f50* f50 = (Struct_140be0f20_f50*)ser.field50;
        if (f50) {
            Struct_140be0f20_f40* f40 = f50->characterData;
            if (f40 && f40->stringData) {
                LoaderGuard ldr2;
                const char* s1 = buf1.c_str();
                hkbProjectStringData* projStrings = desc->stringData;
                Struct_140be0f20_v17* charRecord = (Struct_140be0f20_v17*)((Struct_140be0f20_unk40*)(((Struct_140be0f20_field50*)ser.field50)->characterData))->stringData;
                if (charRecord) {
                    FixedBuf buf3;
                    BShkbUtils_BuildResourcePath(s1, (const void*)((uintptr_t)projStrings->characterPath._data & ~1ULL), buf3.buf);
                    Struct_140be0f20_v19* loadRecord = (Struct_140be0f20_v19*)ser.field50;
                    char* loadedRef = (char*)sub_140be6520(
                        (long long)buf3.c_str(),
                        *(uintptr_t*)&charRecord->behaviorName & ~1ULL,
                        (long long*)&ldr2.ldr,
                        (long long*)ser.data);
                    if (loadedRef)
                        hkReferencedObject_AddReference(loadedRef);
                    RefObj* old_ref = (RefObj*)loadRecord->ref;
                    if (old_ref)
                        hkReferencedObject_RemoveReference(old_ref);
                    loadRecord->ref = loadedRef;
                }

                Struct_140be0f20_f58_2* f58_2 = (Struct_140be0f20_f58_2*)ldr2.ldr.field58;
                bool has_f58 = (f58_2 != nullptr);
                if (f58_2) {
                    hkbHandlePointer_assign(&hdl_dst, (char**)&f58_2->resourceHandle);
                    hdl = hdl_dst.p;
                } else if (hdl) {
                    char* old_hdl = (char*)hdl;
                    hdl = nullptr;
                    hdl_dst.p = nullptr;
                    BSResource_DecRefAndRelease(old_hdl);
                }

                if (has_f58) {
                    outHandle->character = ((Struct_140be0f20_field50*)ser.field50)->character;
                    void* old_a2_1 = outHandle->resourceHandle;
                    if (hdl != old_a2_1) {
                        char* new_a2_1 = (char*)hdl;
                        hdl = nullptr;
                        hdl_dst.p = nullptr;
                        outHandle->resourceHandle = new_a2_1;
                        BSResource_DecRefAndRelease(old_a2_1);
                    }
                    res = true;
                }

                hkbCharacterStringData* charStrings = (hkbCharacterStringData*)((Struct_140be0f20_unk40*)(((Struct_140be0f20_field50*)ser.field50)->characterData))->stringData;
                int idx = 0;
                if (charStrings->animationNames.size > 0) {
                    uintptr_t offset = 0;
                    do {
                        const char* elem_str = (const char*)(*(uintptr_t*)(offset + (uintptr_t)charStrings->animationNames.data) & ~1ULL);
                        TempStr tmp(elem_str);

                        IAllocatorFunctor func;
                        func.vtbl = &vtbl_1417e16e8;
                        func.alloc = outNames;
                        unsigned int new_idx = BSTArrayBase_AddUninitialized(&outNames->size, &func, outNames->cap, 0x10);
                        func.vtbl = &vtbl_1417e1408;

                        BSStr* slot = &outNames->data[new_idx];
                        slot->data = nullptr;
                        slot->len_cap = 0;
                        BSString_Set_0d710(slot, tmp.s.data ? tmp.s.data : str_Empty_19, 0);

                        ++idx;
                        offset += 8;
                    } while (idx < charStrings->animationNames.size);
                }
            }
        }
    }

    if (hdl) {
        Struct_140be0f20_g* g = (Struct_140be0f20_g*)BSResource_EntryDB_BShkbHkxDB_pInstance;
        volatile long* rc = (volatile long*)&hdl->refCount;
        long refCount = *rc;
        for (;;) {
            long priorCount = refCount;
            if (refCount == 0x30000001) {
                refCount = _InterlockedCompareExchange(rc, 0x40000000, 0x30000001);
                if (refCount == 0x30000001) {
                    Struct_140be0f20_base* base = (Struct_140be0f20_base*)&g->releaseQueue;
                    BSResource_EntryQueue_Push_c8620((char*)base, (long long)hdl_dst.p, base->queueSelector + 1);
                    break;
                }
            } else {
                refCount = _InterlockedCompareExchange(rc, refCount - 1, refCount);
                if (refCount == priorCount)
                    break;
            }
        }
    }

    return res;
}
