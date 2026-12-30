// BSSpeedSamplerDBManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSpeedSamplerDBManager.h
#include "types/BSSpeedSamplerDBManager.h"
#include "types/NiBinaryStream.h"
#include "types/BSResource__StreamBase.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "types/BSISpeedSamplerDB.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/NiBinaryStream.h"
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/Struct_140528cd0.h"
#include <windows.h>

namespace {
// Struct_FindInt_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FindInt_data_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x1C];         // 04
};
}

namespace {
// Struct_140bdd870_pts_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bdd870_pts_el {
    float outputSpeed;                        // 00  src: GUESS (medium)
    float inputSpeed;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140bdd870_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd870_q {
    unsigned char _pad_0[0x1F0];
    unsigned long long databaseKey;  // 1F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdd870_q) == 0x1F8, "Struct_140bdd870_q layout");
}

namespace {
// Struct_140bdde60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdde60_base {
    unsigned char _pad_0[0x18];
    unsigned char samplerMap[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bdde60_base) == 0x20, "Struct_140bdde60_base layout");
}

namespace {
struct Struct_140bdd870_v;
}

namespace {
// Struct_140bdd870_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd870_o {
    unsigned char _pad_0[0x58];
    Struct_140bdd870_v* unk58;  // 58
};
static_assert(sizeof(Struct_140bdd870_o) == 0x60, "Struct_140bdd870_o layout");
}

namespace {
// Struct_140bdd870_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd870_rec {
    unsigned char _pad_0[0x8];
    Struct_140bdd870_rec* pts;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bdd870_rec) == 0x20, "Struct_140bdd870_rec layout");
}

namespace {
// Struct_140bdd870_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd870_v {
    unsigned char _pad_0[0x30];
    Struct_140bdd870_q* unk30;  // 30
};
static_assert(sizeof(Struct_140bdd870_v) == 0x38, "Struct_140bdd870_v layout");
}

extern "C" unsigned char BSTHashMap_Lookup_ddec0(clib::BSTScatterTable* self, unsigned long long* key, int** out);  // 140bddec0
extern "C" void BSTArrayHolder_Release(void* h);  // 140bde200
extern "C" char DAT_1420c5ca8;
namespace {
// releases the ref-counted table (retail: sub_140bde200 on every exit)
struct Holder {
    int* p;
    __forceinline Holder() : p(0) {}
    __forceinline ~Holder() { BSTArrayHolder_Release(p); }
};

// binary search of `count` records of stride 0x20 for the int key at +0; returns the index or -1
__forceinline unsigned FindInt(char* data, unsigned count, int key) {
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
    bool flag = false;  // src: GUESS (medium)
    unsigned lo;  // src: GUESS (medium)
    if (count == 0) {
        lo = 0;
    } else {
        int hi = count - 1;  // src: GUESS (medium)
        lo = 0;
        if (hi >= 0) {
            while (found == 0xFFFFFFFFu) {
                int mid = lo + ((hi - (int)lo) >> 1);  // src: GUESS (medium)
                int k = ((Struct_FindInt_data_el*)data)[(unsigned long long)(unsigned)mid].unk00;  // src: GUESS (medium)
                if (key <= k) {
                    if (key >= k) {
                        found = mid;
                        flag = true;
                    } else {
                        hi = mid - 1;
                    }
                } else {
                    lo = (unsigned)mid + 1;
                }
                if ((int)lo > hi) break;
            }
        }
        if (found == 0xFFFFFFFFu) found = lo;
    }
    return flag ? found : 0xFFFFFFFFu;
}

// binary search of `count` elements (stride S, float key at +KOFF) for the float key; returns the index of the match,
// else the insertion point (0 for an empty array)
template <unsigned long long S, unsigned KOFF>
__forceinline unsigned FindFloat(char* data, unsigned count, float key) {
    if (count == 0) return 0;
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
    int hi = (int)(count - 1);  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (hi >= 0) {
        while (found == 0xFFFFFFFFu) {
            int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
            float k = *(float*)(data + (unsigned long long)(unsigned)mid * S + KOFF);  // src: GUESS (medium)
            if (key > k) {
                lo = mid + 1;
            } else if (!(key < k)) {
                found = (unsigned)mid;
            } else {
                hi = mid - 1;
            }
            if (lo > hi) break;
        }
    }
    return found != 0xFFFFFFFFu ? found : (unsigned)lo;
}
}
extern "C" char DAT_141a080c8[];
extern "C" char DAT_141a080b0[];
extern "C" long long DAT_143204670;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTHashMap_Clear_ddd30(void* p);  // 140bddd30
// Opaque_140bdd260_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bdd260_mem;
namespace {
struct Map;
}
namespace {
struct Holder_140bdd260;
}
namespace {
struct Rec {
    volatile long refCount;
};
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
namespace {
struct ScrapArray {
    void* unk0;
    long long* data;
    unsigned int cap;
    unsigned int pad;
};
}
namespace {
struct SStr {
    char buf[0x108];
    const char* data;
    int len;
    int pad;
};
}
namespace {
struct RCObj {
    void (**vtbl)(RCObj*, long long);
    long long unk8;
    volatile long refCount;
};
}
namespace {
struct EHGuard {
    ~EHGuard();
};
}
namespace {
__declspec(noinline) EHGuard::~EHGuard() {}
}
extern "C" char vtbl_141a080b0[];
extern "C" char vtbl_141a080c8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_1420c5cb8[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_14326fb98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" char BSTScatterTable_InsertOrAssign_ddb40(Map* a1, long long* a2, volatile long** a3, void* a4);
extern "C" Rec* sub_140c42530(void* self);
extern "C" void sub_140c42590(void* self, void* stream);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);
extern "C" bool SplitPathExtension(const char* path, SStr* out1, SStr* out2);
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(char* self, char* dst, int maxLen, int terminator);
struct BSResourceNiBinaryStream;
namespace {
// Struct_140bdd660_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd660_lockOwner {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdd660_lockOwner) == 0x8, "Struct_140bdd660_lockOwner layout");
}
struct Map_140bdd660;
struct Holder_140bdd660;
struct Rec_140bdd660;
struct RCObj_140bdd660;
extern "C" char str_141a080d8[];
extern "C" void* DAT_14326fb80;
extern "C" void* DAT_14326fb88;
extern "C" void* DAT_14326fb90;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);

// sub_140bdd870  name: BSSpeedSamplerDBManager::QuerySpeedImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSISpeedSamplerDB; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bdd870: curve lookup. a2 -> object whose +0x58 -> +0x30 -> record holds a 64-bit key at +0x1F0; looks it up in the
// map at a1+0x10 (sub_140bddec0 returns a ref-counted table through v; released at the end by sub_140bde200).
// The table is a sorted array (data +8, count +0x18) of 0x20-byte records keyed by the int at +0 (a3, exact match);
// each record holds a sorted array of 0x20-byte entries keyed by the float at +0 (a4; lower bound, wrapping to 0 when
// past the end); each entry holds an array of 8-byte {value, key} points sorted by the float key at +4 (queryValue; lower
// bound). Returns the value linearly interpolated between the previous point and the found one, or queryValue unchanged
// when any lookup fails or the debug flag DAT_1420c5ca8 is clear. queryValue is the 5th (stack) argument.
float BSSpeedSamplerDBManager::QuerySpeedImpl(void** objRef /* src: GUESS (medium) */, int recKey /* src: GUESS (medium) */, float entKey /* src: GUESS (medium) */, float queryValue /* src: GUESS (low) */) {
    SKD_FN(140bdd870);
    Holder h;  // src: GUESS (medium)
    Struct_140bdd870_o* o = (Struct_140bdd870_o*)*objRef;  // src: GUESS (medium)
    Struct_140bdd870_v* v = o->unk58;  // src: GUESS (medium)
    if (!v) return queryValue;
    Struct_140bdd870_q* q = v->unk30;  // src: GUESS (medium)
    if (!q) return queryValue;
    if (!BSTHashMap_Lookup_ddec0(&this->speedSampleMap, &q->databaseKey, &h.p) || !bUseSpeedSampler_Animation) return queryValue;

    Struct_140bdd870_rec* tab = (Struct_140bdd870_rec*)h.p;  // src: GUESS (medium)
    unsigned idx = FindInt((char*)tab->pts, tab->entryCount, recKey);  // src: GUESS (medium)
    if (idx == 0xFFFFFFFFu || idx >= tab->entryCount) return queryValue;

    Struct_140bdd870_rec* rec = &tab->pts[(unsigned long long)idx];  // src: GUESS (medium)
    unsigned entryCount = rec->entryCount;  // src: GUESS (medium)
    unsigned entryIndex = FindFloat<0x20, 0>((char*)rec->pts, entryCount, entKey);  // src: GUESS (medium)
    if (entryIndex == 0xFFFFFFFFu || entryIndex == entryCount) entryIndex = 0;
    if (entryIndex >= entryCount) return queryValue;

    Struct_140bdd870_rec* ent = &rec->pts[(unsigned long long)entryIndex];  // src: GUESS (medium)
    unsigned pointCount = ent->entryCount;  // src: GUESS (medium)
    char* pts = (char*)ent->pts;  // src: GUESS (medium)
    unsigned pointIndex = FindFloat<8, 4>(pts, pointCount, queryValue);  // src: GUESS (medium)
    if (pointIndex == 0xFFFFFFFFu) return queryValue;
    if (pointIndex >= ent->entryCount) return queryValue;

    pts = (char*)ent->pts;
    float k = ((Struct_140bdd870_pts_el*)pts)[(unsigned long long)pointIndex].inputSpeed;  // src: GUESS (medium)
    float kprev = pointIndex ? ((Struct_140bdd870_pts_el*)pts)[(unsigned long long)(pointIndex - 1)].inputSpeed : 0.0f;  // src: GUESS (medium)
    float t = 1.0f;  // src: GUESS (medium)
    float d = k - kprev;  // src: GUESS (medium)
    float ad = d < 0 ? -d : d;  // src: GUESS (medium)
    if (ad > 1.1920928955078125e-07f) t = (k - queryValue) / d;
    float vprev = pointIndex ? ((Struct_140bdd870_pts_el*)pts)[(unsigned long long)(pointIndex - 1)].outputSpeed : 0.0f;  // src: GUESS (medium)
    return (1.0f - t) * ((Struct_140bdd870_pts_el*)pts)[(unsigned long long)pointIndex].outputSpeed + vprev * t;
}

// sub_140bdde60  name: BSSpeedSamplerDBManager::~BSSpeedSamplerDBManager  // src: GUESS (confidence: medium) (resets vftable, tears down sub-object at +0x18, conditionally frees 0x48 bytes on flag&1)
// BSISpeedSamplerDB ctor (optional scalar delete when flag&1); returns this.
void* BSSpeedSamplerDBManager::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140bdde60);
    Struct_140bdde60_base* base = (Struct_140bdde60_base*)this;  // src: GUESS (high) byte view for the sub-object at +0x18
    (*(void**)this) = BSSpeedSamplerDBManager_vftable;
    BSTHashMap_Clear_ddd30(&base->samplerMap);  // src: GUESS (low)
    g_pBSSpeedSamplerDBManager = 0;
    (*(void**)this) = BSISpeedSamplerDB_vftable;
    if (flag & 1)
        operator_delete_sized(base, 0x48);
    return base;  // src: GUESS (low)
}

// sub_140bdd260  name: BSSpeedSamplerDBManager::BSSpeedSamplerDBManager  // src: EXE (stores the vtables BSISpeedSamplerDB -> BSSpeedSamplerDBManager into its object in this order (RTTI))
// locals: src: GUESS (confidence: medium) (named from their use)
BSISpeedSamplerDB* BSSpeedSamplerDBManager::Construct() {
    SKD_FN(140bdd260);
    BSISpeedSamplerDB* self = (BSISpeedSamplerDB*)this;
    EHGuard eh;
    *(void**)self = vtbl_141a080b0;
    if ((&self->unk08) == nullptr) {
        (*(void**)&g_pBSSpeedSamplerDBManager) = nullptr;
    } else {
        (*(void**)&g_pBSSpeedSamplerDBManager) = self;
    }
    *(void**)self = vtbl_141a080c8;
    *(uint64_t*)&self->speedSampleMap.capacity = 0;
    self->speedSampleMap.good = 0;
    self->speedSampleMap.sentinel = g_BSSpeedSamplerDBManager_ctor_data;
    self->speedSampleMap.entries = nullptr;
    self->speedSampleMapLock = 0;

    RCObj* streamObj = nullptr;  // src: GUESS (medium)
    if (BSResource_OpenFileAtLocation(g_strMeshesSpeedDataSingleFileTxt, &streamObj, false, nullptr) == 0) {
        long long reader[8];  // src: GUESS (medium)
        BSResourceNiBinaryStream_ctor_012f0(reader, (long long*)&streamObj, 1, 0);
        // reader[0] IS the vtable (retail: mov rax,[rsp+0x70]; call [rax+8]) -- it was dereferenced once too often
        unsigned char (**vtable)(long long*) = (unsigned char (**)(long long*))reader[0];  // src: GUESS (medium)
        if (((unsigned char (*)(long long*))(*(const NiBinaryStream_vtbl**)reader)->good)(reader)) {  // class: GUESS (confidence: low) (read, not recorded)
            char lineBuf[0x168];  // src: GUESS (medium)
            BSResourceNiBinaryStream_GetLine((char*)reader, lineBuf, 0x104, 0xA);
            unsigned int count = (unsigned short)atoi(lineBuf);  // src: GUESS (medium)

            // one BSScrapArray (retail rsp+0x20): {unk0, data, cap} with the size at +0x18
            struct {
                ScrapArray s;
                unsigned int n;
            } arrObj;  // src: GUESS (medium)
            ScrapArray& scrap = arrObj.s;  // src: GUESS (medium)
            unsigned int& arrSize = arrObj.n;  // src: GUESS (medium)
            scrap.unk0 = nullptr;
            scrap.data = nullptr;
            scrap.cap = 0;
            BSTArrayBase_ctor((char*)&arrSize);

            IAllocatorFunctor funcInit;  // src: GUESS (medium)
            funcInit.vtbl = vtbl_1417efb40;
            funcInit.alloc = &scrap;
            BSTArrayBase_InitialReserve(&arrSize, (void***)&funcInit, count, 8);

            SStr str1;  // src: GUESS (medium)
            str1.data = nullptr;
            str1.len = 0;
            SStr str2;  // src: GUESS (medium)
            str2.data = nullptr;
            str2.len = 0;

            if (count != 0) {
                u64 rem = count;  // src: GUESS (medium)
                do {
                    BSResourceNiBinaryStream_GetLine((char*)reader, lineBuf, 0x104, 0xA);
                    SplitPathAtLastSeparator((long long)lineBuf, (char*)&str2, (char*)&str1);
                    const char* fileNameWithExt = str1.data ? str1.data : str_Empty_19;  // src: GUESS (low)
                    SplitPathExtension(fileNameWithExt, &str1, &str2);
                    const char* baseName = str1.data ? str1.data : str_Empty_19;  // src: GUESS (low)

                    IAllocatorFunctor funcPush;  // src: GUESS (medium)
                    funcPush.vtbl = vtbl_1417efb40;
                    funcPush.alloc = &scrap;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&arrSize, &funcPush, scrap.cap, 8);  // src: GUESS (medium)
                    funcPush.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        BSFixedString_ctor_b0f90((char**)(scrap.data + idx), baseName);
                    }
                    --rem;
                } while (rem != 0);
            }

            volatile long* curRec = nullptr;  // src: GUESS (medium)
            volatile long* recHolder = nullptr;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (medium)
            if (count != 0) {
                do {
                    if (MemoryManager_Instance_uiinitFence != 2) {
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    }
                    Opaque_140bdd260_mem* mem = (Opaque_140bdd260_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
                    Rec* newRec = mem ? sub_140c42530(mem) : nullptr;  // src: GUESS (medium)
                    volatile long* newPtr = (volatile long*)newRec;  // src: GUESS (medium)
                    if (newPtr != curRec) {
                        volatile long* oldRec = curRec;  // src: GUESS (medium)
                        if (newPtr) {
                            _InterlockedIncrement(newPtr);
                        }
                        curRec = newPtr;
                        recHolder = newPtr;
                        ((void (*)(Holder_140bdd260* h))BSTArrayHolder_Release)((Holder_140bdd260*)oldRec);
                    }
                    sub_140c42590((void*)curRec, reader);
                    long long dummyOut;  // src: GUESS (low)
                    BSTScatterTable_InsertOrAssign_ddb40((Map*)((char*)SCATTER_BODY(&self->speedSampleMap)), scrap.data + i, &recHolder, &dummyOut);
                    ++i;
                } while ((int)i < (int)count);
            }
            ((void (*)(Holder_140bdd260* h))BSTArrayHolder_Release)((Holder_140bdd260*)curRec);

            str2.data = nullptr;
            str1.data = nullptr;

            long long* d = scrap.data;  // src: GUESS (medium)
            if (d != nullptr) {
                if (arrSize != 0) {
                    size_t n = arrSize;  // src: GUESS (medium)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)d);
                        ++d;
                        --n;
                    } while (n != 0);
                }
                BSScrapArrayAllocator_Deallocate(&scrap);
                arrSize = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arrSize);
        }
        BSResourceNiBinaryStream_dtor_014c0(reader);
    }

    RCObj* s = streamObj;  // src: GUESS (medium)
    if (s != nullptr) {
        long cur = s->refCount;  // src: GUESS (medium)
        long next;  // src: GUESS (medium)
        long prev;  // src: GUESS (medium)
        do {
            prev = cur;
            next = cur - 0x1000;
            cur = _InterlockedCompareExchange(&s->refCount, next, cur);
        } while (cur != prev);
        if ((next & 0xFFFFF000) == 0) {
            ((void (*)(void*, long long))(*(const BSResource__StreamBase_vtbl**)s)->__vecDelDtor)(s, 1);
        }
    }
    return self;
}

// sub_140bdd660  name: BSSpeedSamplerDBManager::LoadSampleData  // src: LE_MAP (?LoadSampleData@BSSpeedSamplerDBManager@@QAE_NABVBSFixedString@@AAV?$BSTSmartPointer@VBSSpeedSampleData@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "%s%s%s/%s%s")
// sub_140bdd660: guarded key lookup; on miss formats path, opens via sub_140eceac0/sub_140f012f0, swaps ref-counted holder at *outRef.
unsigned char BSSpeedSamplerDBManager::LoadSampleData(clib::BSFixedString* key /* src: GUESS (medium) */, s64* outRef /* src: GUESS (medium) */) {
    SKD_FN(140bdd660);
    unsigned char result = 0;  // src: GUESS (high) return value
    volatile long* lookupObj;  // src: GUESS (medium) out-param of sub_140eceac0
    void* guard[2];  // src: GUESS (medium) lock guard, passed to sub_140199fa0
    void* resolved[7];  // src: GUESS (medium) holder built by sub_140f012f0
    char pathBuf[272];  // src: GUESS (medium) formatted path
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    if (bUseSpeedSampler_Animation) {
        BSAutoLock_BSSpinLock_ctor(guard, &this->speedSampleMapLock);
        if (!((unsigned char (*)(void* self, void* key, void* out))BSTHashMap_Lookup_ddec0)(&this->speedSampleMap, key, outRef)) {
            crt_sprintf_s_18990(pathBuf, 0x104, str_SSSSS, g_strMESHESSPEEDDATA, (void*)key->data,
                                g_strDATA, (void*)key->data, g_strSPD);
            lookupObj = 0;
            if (!((unsigned int (*)(const void* loc, void* pout, bool flag, void* p4))BSResource_OpenFileAtLocation)(pathBuf, &lookupObj, false, 0)) {
                ((BSResourceNiBinaryStream * (*)(BSResourceNiBinaryStream * param_1, void* param_2, char param_3, char param_4)) BSResourceNiBinaryStream_ctor_012f0)((BSResourceNiBinaryStream*)resolved, &lookupObj, 1, 0);
                if (((NiBinaryStream*)resolved)->good()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    Struct_140528cd0* newMem = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium) new record storage
                    Rec_140bdd660* newRec;  // src: GUESS (medium) new record
                    if (newMem)
                        newRec = (Rec_140bdd660*)((void* (*)(void* self))sub_140c42530)(newMem);
                    else
                        newRec = 0;
                    long long prevRec = *outRef;  // src: GUESS (medium) previous holder value
                    if ((long long)newRec != prevRec) {
                        if (newRec)
                            _InterlockedIncrement((volatile long*)newRec);
                        *outRef = (long long)newRec;
                        BSTArrayHolder_Release((Holder_140bdd660*)prevRec);
                    }
                    sub_140c42590((void*)*outRef, resolved);
                    ((char (*)(void* a1, void* a2, void* a3))BSTScatterTable_InsertOrAssign_ddb40)((Map_140bdd660*)((char*)SCATTER_BODY(&this->speedSampleMap)), key, outRef);
                    result = 1;
                }
                volatile long* lookupRef = lookupObj;  // src: GUESS (medium) same object, released below
                _m_prefetchw(lookupObj + 4);
                unsigned flagsVal;  // src: GUESS (low) flags word at +0x10
                do {
                    flagsVal = *((unsigned*)lookupRef + 4);
                } while ((long)flagsVal != _InterlockedCompareExchange(lookupRef + 4, flagsVal & 0xFFFFFFF1, flagsVal));
                ((BSResource__StreamBase*)lookupRef)->DoClose();  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void* param_1))BSResourceNiBinaryStream_dtor_014c0)(resolved);
            }
            volatile long* remainingObj = lookupObj;  // src: GUESS (medium) same object, refcount drop
            if (remainingObj) {
                long refCount = *(long*)&((BSResource__StreamBase*)lookupObj)->flags;  // src: GUESS (low) refcount word
                long prevCount, nextCount;  // src: GUESS (low) CAS loop values
                do {
                    prevCount = refCount;
                    nextCount = refCount - 0x1000;
                    refCount = _InterlockedCompareExchange(remainingObj + 4, refCount - 0x1000, refCount);
                } while (refCount != prevCount);
                if ((nextCount & 0xFFFFF000) == 0)
                    ((PolymorphicObject*)remainingObj)->DeletingDtor(1);
            }
        }
        Struct_140bdd660_lockOwner* lockOwner = (Struct_140bdd660_lockOwner*)guard[0];  // src: GUESS (medium) lock owner record
        if (lockOwner) {
            _mm_lfence();
            if ((long)lockOwner->ownerThread == (long)GetCurrentThreadId()) {
                if ((long)lockOwner->lockCount == 1) {
                    lockOwner->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                }
            }
        }
    }
    return result;
}
