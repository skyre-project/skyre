// CombatPathingDebugData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingDebugData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathingDebugData.cpp.
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatPathingDebugData.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408e61a0_ptr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e61a0_ptr_2 {
    unsigned char _pad_0[0x40];
    unsigned char nextElement[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408e61a0_ptr_2) == 0x48, "Struct_1408e61a0_ptr_2 layout");
}

namespace {
// Struct_1408e61a0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e61a0_ptr {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408e61a0_ptr) == 0x28, "Struct_1408e61a0_ptr layout");
}
struct BGSLoadGameBuffer;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* self, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" void sub_1408e7890(void* base, unsigned index, unsigned entries);
extern "C" bool BSTArrayHeapAllocator_Allocate(clib::BSTArray<void>* arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(clib::BSTArray<void>* arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void* DAT_1431ecc58;
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct StreamGuard {
    void* data[4];
    __forceinline StreamGuard(char* buf) {
        PathingStreamLoadGame_ctor((char*)data, buf);
    }
    __forceinline ~StreamGuard() {
        PathingStreamLoadGame_dtor(data);
    }
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

}
struct PathingStreamSaveGame;
struct BGSSaveGameBuffer;
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);
extern "C" void PathingStreamSaveGame_dtor(void* a);
extern "C" void CombatObject_SaveGame();
// 140854f80
namespace {

struct RefObj_1408e5ef0 {
    void (**vtbl)(RefObj_1408e5ef0*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj_1408e5ef0* p;
    __forceinline SmartPtr(RefObj_1408e5ef0* r) : p(r) {
        if (r)
            _InterlockedIncrement(&r->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            p->vtbl[0](p, 1);
    }
};

struct StreamVtbl {
    void (*fn00)(void*);
    void (*WriteFloat)(void*, float);
    void (*fn10)(void*);
    void (*fn18)(void*);
    void (*fn20)(void*);
    void (*WriteUInt32)(void*, unsigned int);
    void (*WriteUInt16)(void*, unsigned short);
    void (*fn38)(void*);
    void (*fn40)(void*);
    void (*fn48)(void*);
    void (*fn50)(void*);
    void (*WriteRefID)(void*, unsigned int);
    void (*WriteObjRef)(void*, SmartPtr*);
};

struct StreamWrapper {
    StreamVtbl* vtbl;
    void* pad[2];

    __forceinline StreamWrapper(BGSSaveGameBuffer* buf) {
        PathingStreamSaveGame_ctor(this, buf);
    }
    __forceinline ~StreamWrapper() {
        PathingStreamSaveGame_dtor(this);
    }
};

struct Entry1 {
    unsigned int* form;
    unsigned short unk08;
    unsigned short pad0A;
    unsigned int pad0C;
    float x;
    float y;
    float z;
    unsigned int pad1C;
    unsigned int* form2;
    unsigned short unk28;
    unsigned short pad2A;
    unsigned int pad2C;
    float x2;
    float y2;
    float z2;
    unsigned int pad3C;
};

struct Entry2 {
    unsigned int* form;
    unsigned short unk08;
    unsigned short pad0A;
    unsigned int pad0C;
    float x;
    float y;
    float z;
    unsigned int pad1C;
};

struct Entry3 {
    unsigned int* form;
    unsigned short unk08;
    unsigned short pad0A;
    unsigned int pad0C;
    unsigned int val10;
    unsigned int pad14;
};

template <typename T>
struct BSTArray {
    T* data;
    uint64_t unk08;
    unsigned int size;
    unsigned int pad14;
};

struct TargetObj {
    char pad00[0x10];
    BSTArray<Entry1> arr1;
    BSTArray<Entry2> arr2;
    BSTArray<Entry3> arr3;
    RefObj_1408e5ef0* ref58;
    unsigned int field60;
};

template <typename T>
__forceinline unsigned int GetArraySize(const BSTArray<T>* arr) {
    return arr ? arr->size : 0;
}

}
extern "C" int DAT_143255918;
extern "C" int DAT_143255914;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1419690f0[];
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1408e61a0  name: CombatPathingDebugData::LoadGame  // src: COMMONLIB (slot 0x4 of CombatObject: virtual void LoadGame(BGSLoadGameBuffer* a_buf); class CombatPathingDebugData by the exe's RTTI, vtbl_1419690c8+0x20)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e61a0: Load counterpart of sub_1408e5ef0: three arrays and a trailing 4-byte field from a load-game buffer.
// Draft fk05 checked line by line against the retail asm (2026-11-25; missing 4th argument added); it was a trap stub.
void CombatPathingDebugData::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1408e61a0);
    CombatObject_LoadGame();
    StreamGuard stream((char*)loadBuffer);
    RefGuard refGuard;

    (*(void (**)(void**, RefObj**))((char*)stream.data[0] + 0x68))(stream.data, &refGuard.p);
    RefObj* p = refGuard.p;
    if (p) {
        _InterlockedIncrement(&p->refCount);
    }
    RefObj* old = (RefObj*)this->request;
    if (p != old) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
        this->request = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((PolymorphicObject*)old)->DeletingDtor(1);
        }
    }
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }

    unsigned count1 = loadBuffer->ReadVarCount();
    clib::BSTArray<void>* arr1 = &this->pathSegments;  // src: GUESS (confidence: medium) (read off the code: arr1 -> clib::BSTArray<void>)
    if (!count1) {
        goto set_size_1;
    }
    {
        unsigned curSize1 = this->pathSegments.size;
        if (count1 == curSize1) {
            goto set_size_1;
        }
        unsigned cap1 = this->pathSegments.capacity;
        if (count1 <= cap1) {
            if (count1 >= curSize1) {
                unsigned diff = count1 - curSize1;
                uintptr_t off = ((uintptr_t)curSize1 << 6) + 0x18;
                if (diff) {
                    Struct_1408e61a0_ptr* ptr = (Struct_1408e61a0_ptr*)((char*)*(void**)arr1 + off);
                    do {
                        *(uint64_t*)((char*)ptr - 0x8) = 0;
                        *(uint32_t*)(ptr) = 0;
                        ptr->unk18 = 0;
                        ptr->unk20 = 0;
                        ptr = (Struct_1408e61a0_ptr*)((Struct_1408e61a0_ptr_2*)ptr)->nextElement;
                        --diff;
                    } while (diff);
                }
            }
            goto set_size_1;
        }
        bool firstOk;
        if (cap1 == 0) {
            firstOk = BSTArrayHeapAllocator_Allocate(arr1, count1, 0x40);
        } else {
            firstOk = BSTArrayHeapAllocator_Reallocate(arr1, count1, curSize1, 0, 0, 0x40);
        }
        if (firstOk) {
            unsigned s = this->pathSegments.size;
            sub_1408e7890(arr1, s, count1 - s);
        set_size_1:
            this->pathSegments.size = count1;
        }
    }

    if (count1) {
        uintptr_t off1 = 0;
        u64 rem1 = count1;
        do {
            char* base = (char*)*(void**)arr1;
            unsigned firstFormId = 0;
            (*(void (**)(void**, unsigned*))((char*)stream.data[0] + 0x60))(stream.data, &firstFormId);
            if (firstFormId) {
                void* mgr = BSNavmeshInfoMap_pInstance;
                *(void**)(base + off1) = ((BSNavmeshInfoMap*)mgr)->GetNavmeshInfo(firstFormId);
            } else {
                *(void**)(base + off1) = nullptr;
            }
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x30))(stream.data, base + off1 + 0x8);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off1 + 0x10);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off1 + 0x14);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off1 + 0x18);

            unsigned secondFormId = 0;
            (*(void (**)(void**, unsigned*))((char*)stream.data[0] + 0x60))(stream.data, &secondFormId);
            if (secondFormId) {
                void* mgr = BSNavmeshInfoMap_pInstance;
                *(void**)(base + off1 + 0x20) = ((BSNavmeshInfoMap*)mgr)->GetNavmeshInfo(secondFormId);
            } else {
                *(void**)(base + off1 + 0x20) = nullptr;
            }
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x30))(stream.data, base + off1 + 0x28);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off1 + 0x30);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off1 + 0x34);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off1 + 0x38);

            off1 += 0x40;
            --rem1;
        } while (rem1);
    }

    unsigned count2 = loadBuffer->ReadVarCount();
    void** arr2 = (void**)&this->pathPoints;
    if (!count2) {
        goto set_size_2;
    }
    {
        unsigned curSize2 = this->pathPoints.size;
        if (count2 == curSize2) {
            goto set_size_2;
        }
        unsigned cap2 = this->pathPoints.capacity;
        if (count2 <= cap2) {
            if (count2 >= curSize2) {
                unsigned diff = count2 - curSize2;
                uintptr_t off = ((uintptr_t)curSize2 << 5) + 0x18;
                if (diff) {
                    char* ptr = (char*)*arr2 + off;
                    do {
                        *(uint64_t*)(ptr - 0x8) = 0;
                        *(uint32_t*)(ptr) = 0;
                        ptr += 0x20;
                        --diff;
                    } while (diff);
                }
            }
            goto set_size_2;
        }
        bool secondOk;
        if (cap2 == 0) {
            secondOk = BSTArrayHeapAllocator_Allocate((clib::BSTArray<void>*)arr2, count2, 0x20);
        } else {
            secondOk = BSTArrayHeapAllocator_Reallocate((clib::BSTArray<void>*)arr2, count2, curSize2, 0, 0, 0x20);
        }
        if (secondOk) {
            unsigned secondSize = this->pathPoints.size;
            unsigned diff = count2 - secondSize;
            uintptr_t off = ((uintptr_t)secondSize << 5) + 0x18;
            if (diff) {
                char* ptr = (char*)*arr2 + off;
                do {
                    *(uint64_t*)(ptr - 0x8) = 0;
                    *(uint32_t*)(ptr) = 0;
                    ptr += 0x20;
                    --diff;
                } while (diff);
            }
        set_size_2:
            this->pathPoints.size = count2;
        }
    }

    if (count2) {
        uintptr_t off2 = 0;
        u64 rem2 = count2;
        do {
            char* base = (char*)*arr2;
            unsigned id = 0;
            (*(void (**)(void**, unsigned*))((char*)stream.data[0] + 0x60))(stream.data, &id);
            if (id) {
                void* mgr = BSNavmeshInfoMap_pInstance;
                *(void**)(base + off2) = ((BSNavmeshInfoMap*)mgr)->GetNavmeshInfo(id);
            } else {
                *(void**)(base + off2) = nullptr;
            }
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x30))(stream.data, base + off2 + 0x8);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off2 + 0x10);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off2 + 0x14);
            (*(void (**)(void**, char*))((char*)stream.data[0] + 0x8))(stream.data, base + off2 + 0x18);

            off2 += 0x20;
            --rem2;
        } while (rem2);
    }

    if (loadBuffer->GetVersion() >= 3u) {
        unsigned count3 = loadBuffer->ReadVarCount();
        void** arr3 = (void**)&this->pathDataArray;
        if (!count3) {
            goto set_size_3;
        }
        {
            unsigned curSize3 = this->pathDataArray.size;
            if (count3 == curSize3) {
                goto set_size_3;
            }
            unsigned cap3 = this->pathDataArray.capacity;
            if (count3 <= cap3) {
                goto set_size_3;
            }
            bool thirdOk;
            if (cap3 == 0) {
                thirdOk = BSTArrayHeapAllocator_Allocate((clib::BSTArray<void>*)arr3, count3, 0x18);
            } else {
                thirdOk = BSTArrayHeapAllocator_Reallocate((clib::BSTArray<void>*)arr3, count3, curSize3, 0, 0, 0x18);
            }
            if (thirdOk) {
            set_size_3:
                this->pathDataArray.size = count3;
            }
        }
        if (count3) {
            uintptr_t off3 = 0;
            u64 rem3 = count3;
            do {
                char* base = (char*)*arr3;
                unsigned id = 0;
                (*(void (**)(void**, unsigned*))((char*)stream.data[0] + 0x60))(stream.data, &id);
                if (id) {
                    void* mgr = BSNavmeshInfoMap_pInstance;
                    *(void**)(base + off3) = ((BSNavmeshInfoMap*)mgr)->GetNavmeshInfo(id);
                } else {
                    *(void**)(base + off3) = nullptr;
                }
                (*(void (**)(void**, char*))((char*)stream.data[0] + 0x30))(stream.data, base + off3 + 0x8);
                (*(void (**)(void**, char*))((char*)stream.data[0] + 0x28))(stream.data, base + off3 + 0x10);

                off3 += 0x18;
                --rem3;
            } while (rem3);
        }
    }

    BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &this->flags, 4u, 4u);
}

// sub_1408e5ef0  name: CombatPathingDebugData::SaveGame  // src: LE_MAP (?SaveGame@CombatPathingDebugData@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatPathingDebugData)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e5ef0: serializes three BSTArray lists and a trailing 4-byte field to BGSSaveGameBuffer
void CombatPathingDebugData::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1408e5ef0);
    TargetObj* self = (TargetObj*)this;
    CombatObject_SaveGame();
    StreamWrapper stream(buf);
    SmartPtr sp(self->ref58);

    StreamWrapper& s = stream;
    s.vtbl->WriteObjRef(&s, &sp);

    BSTArray<Entry1>* firstList = &self->arr1;
    unsigned int firstCount = GetArraySize(firstList);
    buf->SaveVariableSizedValue(firstCount, 0, 0);
    if (firstCount) {
        uintptr_t off = 0;
        size_t cnt = firstCount;
        do {
            Entry1* base = firstList->data;
            Entry1* e = (Entry1*)((char*)base + off);
            unsigned int firstFormId = e->form ? *e->form : 0;
            s.vtbl->WriteRefID(&s, firstFormId);
            s.vtbl->WriteUInt16(&s, e->unk08);
            s.vtbl->WriteFloat(&s, e->x);
            s.vtbl->WriteFloat(&s, e->y);
            s.vtbl->WriteFloat(&s, e->z);

            unsigned int secondFormId = e->form2 ? *e->form2 : 0;
            s.vtbl->WriteRefID(&s, secondFormId);
            s.vtbl->WriteUInt16(&s, e->unk28);
            s.vtbl->WriteFloat(&s, e->x2);
            s.vtbl->WriteFloat(&s, e->y2);
            s.vtbl->WriteFloat(&s, e->z2);

            off += sizeof(Entry1);
            --cnt;
        } while (cnt);
    }

    BSTArray<Entry2>* secondList = &self->arr2;
    unsigned int secondCount = GetArraySize(secondList);
    buf->SaveVariableSizedValue(secondCount, 0, 0);
    if (secondCount) {
        uintptr_t off = 0;
        uint64_t cnt = secondCount;
        do {
            Entry2* base = secondList->data;
            Entry2* e = (Entry2*)((char*)base + off);
            unsigned int firstFormId = e->form ? *e->form : 0;
            s.vtbl->WriteRefID(&s, firstFormId);
            s.vtbl->WriteUInt16(&s, e->unk08);
            s.vtbl->WriteFloat(&s, e->x);
            s.vtbl->WriteFloat(&s, e->y);
            s.vtbl->WriteFloat(&s, e->z);

            off += sizeof(Entry2);
            --cnt;
        } while (cnt);
    }

    BSTArray<Entry3>* thirdList = &self->arr3;
    unsigned int thirdCount = GetArraySize(thirdList);
    buf->SaveVariableSizedValue(thirdCount, 0, 0);
    if (thirdCount) {
        uintptr_t off = 0;
        uint64_t cnt = thirdCount;
        do {
            Entry3* base = thirdList->data;
            Entry3* e = (Entry3*)((char*)base + off);
            unsigned int firstFormId = e->form ? *e->form : 0;
            s.vtbl->WriteRefID(&s, firstFormId);
            s.vtbl->WriteUInt16(&s, e->unk08);
            s.vtbl->WriteUInt32(&s, e->val10);

            off += sizeof(Entry3);
            --cnt;
        } while (cnt);
    }

    buf->SaveDataEndian(&self->field60, 4);
}

// sub_1408e7ac0  name: CombatPathingDebugData::GetObjectType  // src: LE_MAP (?GetObjectType@CombatPathingDebugData@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1408e7ac0: function-local static (TLS-slot fast path) caching sub_140854f50("CombatPathingDebugData").
unsigned CombatPathingDebugData::GetObjectType_1408e7ac0() {
    SKD_FN(1408e7ac0);
    // Fast path: the per-thread TLS block already reached this slot's init level, so return the cached value.
    if (CombatPathingDebugData_GetObjectType_e7ac0_guard <= *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08))
        return CombatPathingDebugData_GetObjectType_e7ac0_static_int;
    try {
        // Slow path: take the init guard, then initialise the cached value once.
        crt_Init_thread_header(&CombatPathingDebugData_GetObjectType_e7ac0_guard);
        if (CombatPathingDebugData_GetObjectType_e7ac0_guard != -1)
            return CombatPathingDebugData_GetObjectType_e7ac0_static_int;
        CombatPathingDebugData_GetObjectType_e7ac0_static_int = BSCRC32_Hash(str_CombatPathingDebugData);
        crt_Init_thread_footer(&CombatPathingDebugData_GetObjectType_e7ac0_guard);
    } catch (...) {
        throw;
    }
    return CombatPathingDebugData_GetObjectType_e7ac0_static_int;
}
