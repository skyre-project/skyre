// MovementHandlerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerArbiter.h
#include "engine_slots.h"
#include "types/IMovementAgentDataTracker.h"
#include "types/MovementAgent.h"
#include "types/IMovementHandlerAgent.h"
#include "types/BSStringPool__Entry.h"
#include "types/NiRefObject.h"
#include "types/MovementArbiter.h"
#include "types/MovementHandlerArbiter.h"
#include <intrin.h>
#include <new>
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <windows.h>
#include <stdint.h>
#include "types/IMovementState.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "array_element.h"
#include <xmmintrin.h>

namespace {
// Struct_141223b80_srcVec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141223b80_srcVec {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_141223b80_srcVec) == 0x10, "Struct_141223b80_srcVec layout");
}

namespace {
// Struct_141223be0_ptrArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141223be0_ptrArray {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141223be0_ptrArray) == 0x18, "Struct_141223be0_ptrArray layout");
}

// Opaque_141223960_scrapData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223960_scrapData;

namespace {
// Struct_141223960_pa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141223960_pa {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_141223960_pa) == 0x8, "Struct_141223960_pa layout");
}


// Opaque_141223b80_srcVec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223b80_srcVec;

// Opaque_141223960_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223960_tmp;

// Opaque_141223b80_vecPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223b80_vecPtr;

// Opaque_141223be0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223be0_ctx;

extern "C" char vtbl_141ac6ad8[];
extern "C" char vtbl_141ac6c20[];
extern "C" char vtbl_141ac6c50[];
extern "C" void* DAT_143350fe0;
extern "C" int DAT_143350fe8;
extern "C" void* DAT_143350ff0;
extern "C" int DAT_143350ff8;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" MovementArbiter* MovementArbiter_ctor_207f0(void* base /* src: GUESS (low) */);  // 1412207f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* elem /* src: GUESS (low) */);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b72e0();
extern "C" void sub_1417b72f0();
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct BaseArb {
    char pad[0x28];
    __forceinline BaseArb() { MovementArbiter_ctor_207f0(this); }
    __forceinline ~BaseArb() { operator_delete_sized(this, 1); }
};
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { operator_delete_sized(this, 1); }
};
struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
};
struct ArrMember : SubA {
    SubB b;
    __forceinline ArrMember() : SubA(), b() {}
    __forceinline ~ArrMember() { operator_delete_sized(this, 1); }
};

#pragma pack(push, 4)
struct Arbiter : BaseArb {
    unsigned int pad28;
    unsigned long long f2C;
    unsigned long long f34;
    unsigned long long f3C;
    unsigned int f44;
    ArrMember arr;
    unsigned long long f60;
    unsigned long long f68;
    void* f70;
    void* f78;

    __forceinline Arbiter() : BaseArb() {
        *(void**)this = vtbl_141ac6ad8;
        f2C = 0;
        f34 = 0;
        f3C = 0;
        f44 = 0;
        _ReadWriteBarrier();
        new (&arr) ArrMember();
        f60 = 0;
        f68 = 0;
        if (MovementHandlerArbiter_ctor_guard_2 > boot_tls2a08) {
            crt_Init_thread_header(&MovementHandlerArbiter_ctor_guard_2);
            if (MovementHandlerArbiter_ctor_guard_2 == -1) {
                g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerUpda = vtbl_141ac6c20;
                crt_atexit(sub_1417b72f0);
                crt_Init_thread_footer(&MovementHandlerArbiter_ctor_guard_2);
            }
        }
        f70 = &g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerUpda;
        if (MovementHandlerArbiter_ctor_guard > boot_tls2a08) {
            crt_Init_thread_header(&MovementHandlerArbiter_ctor_guard);
            if (MovementHandlerArbiter_ctor_guard == -1) {
                g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerOutp = vtbl_141ac6c50;
                crt_atexit(sub_1417b72e0);
                crt_Init_thread_footer(&MovementHandlerArbiter_ctor_guard);
            }
        }
        f78 = &g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerOutp;
    }
};
#pragma pack(pop)
}
extern "C" char DAT_141ac6ad8[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void MovementArbiter_dtor(void** baseSelf /* src: GUESS (medium) */);  // 141220890
namespace {
struct ScrapArray {
    void* heap;
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
    unsigned pad2;
};
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" bool sub_141223fe0(void* a, void* b);
extern "C" bool BSTArray_BSFixedString_BSScrapArrayAllocator_SetSize(BSPathingStreamSimpleBufferRead* a, ScrapArray* out);  // 1412242e0
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct ArrFunctor {
    void* vt;  // src: GUESS (low) functor vtable slot
    void* arr;  // src: GUESS (low) array being grown
    ArrFunctor(void* a) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~ArrFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// Copies config from src into self, runs per-item virtual dispatch loop, then copies dst fields into self and returns dst[2].
namespace {
// Struct_141223dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141223dd0_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x14];
    void* unk70;                        // 70
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_141223dd0_self) == 0x80, "Struct_141223dd0_self layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143350fd8;
extern "C" char DAT_143350fd0[];
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release_On_b7300(void);  // 1417b7300
// 1417b7300
namespace {
struct ArbGuard {
    ~ArbGuard() {}
};
}
// Opaque_141223eb0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223eb0_arg;
// Opaque_141223eb0_localPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141223eb0_localPtr;
namespace {
// Struct_141223eb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141223eb0_self {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_141223eb0_self) == 0x60, "Struct_141223eb0_self layout");
}

// sub_141223630  name: MovementHandlerArbiter::MovementHandlerArbiter  // src: GUESS (confidence: high) (placement-new of Arbiter at self, sets vtable, function-local static guards, folder class match)
// MovementHandlerArbiter constructor (sub_141223630)
void* MovementHandlerArbiter::Construct() {
    SKD_FN(141223630);
    __assume(this != nullptr);
    return new ((void*)this) Arbiter();
}

// sub_141223780  name: MovementHandlerArbiter::~MovementHandlerArbiter  // src: FO4_PDB (order: between 141223630 and 141223930; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 118, here 146)
void MovementHandlerArbiter::Destruct() {
    SKD_FN(141223780);
    (*(void**)this) = MovementHandlerArbiter_vftable;
    if (this->movementControllerNPC)
        this->movementControllerNPC = 0;
    // drop one reference on the object at 0x68; release it when this was the last one
    NiRefObject* refObj = (NiRefObject*)this->debugGeometry;  // src: GUESS (medium) (ref-counted object at 0x68)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    if (*(void**)&this->agentsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->agentsA);
        this->agentsA.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    MovementArbiter_dtor((void**)this);
}

// sub_141223930  name: MovementHandlerArbiter::Activate  // src: FO4_PDB (MovementHandlerArbiter::Activate, vtable sim 1.00)
// Calls vfunc[1] on the sub-object at +0x10 and stores the int result at +0x44.
int MovementHandlerArbiter::RefreshActiveHandlerState() {
    SKD_FN(141223930);
    IMovementState* subObj = this->movementState;  // src: GUESS (medium) sub-object at +0x10
    int vfResult = ((int (*)(void*))(*(IMovementState_vtbl**)subObj)->DoGetNumericID)(subObj);  // src: GUESS (medium) result of vfunc[1]
    this->myID = vfResult;
    return vfResult;  // src: GUESS (low)
}

// sub_141223960  name: MovementHandlerArbiter::Init  // src: FO4_PDB (order: between 141223930 and 141223aa0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 353, here 301)
// For each element i of the scrap array produced by sub_1412242e0(a2): finds the first entry j >= i of the
// pointer array at a1+0x48 (count a1+0x58) that matches it (sub_141223fe0) and swaps it into slot i. The scrap
// array (0x20 bytes: heap +0, data +8, cap +0x10, count +0x18) is destroyed afterwards.
void MovementHandlerArbiter::Init(BSPathingStreamSimpleBufferRead* query /* src: GUESS (low) */) {
    SKD_FN(141223960);
    ScrapArray scrap;  // src: GUESS (medium)
    scrap.heap = 0;
    scrap.data = 0;
    scrap.cap = 0;
    CALL(BSTArrayBase_ctor((char*)&scrap.count));
    BSTArray_BSFixedString_BSScrapArrayAllocator_SetSize(query, &scrap);
    unsigned i = 0;  // src: GUESS (medium)
    for (i = 0; i < scrap.count; i = i + 1) {
        Opaque_141223960_scrapData* scrapData = (Opaque_141223960_scrapData*)scrap.data;  // src: GUESS (medium)
        unsigned matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned limit = this->agentsA.size;  // src: GUESS (medium)
        unsigned j = i;  // src: GUESS (medium)
        if (i < limit) {
            unsigned long long byteOff = 8ull * i;  // src: GUESS (medium)
            while (matchIdx == 0xFFFFFFFFu) {
                if (sub_141223fe0(*(void**)(byteOff + *(unsigned long long*)&this->agentsA), &((unsigned long long*)scrapData)[i]))
                    matchIdx = j;
                ++j;
                byteOff += 8;
                if (j >= limit) {
                    if (matchIdx == 0xFFFFFFFFu)
                        goto LABEL_10;
                    break;
                }
            }
            {
                void** base = (void**)(*(void**)&this->agentsA);  // src: GUESS (medium)
                Struct_141223960_pa* pa = (Struct_141223960_pa*)(base + matchIdx);  // src: GUESS (medium)
                Opaque_141223960_tmp* tmp = (Opaque_141223960_tmp*)pa->unk00;  // src: GUESS (medium)
                pa->unk00 = base[i];
                base[i] = tmp;
            }
        }
    LABEL_10:
        ;
    }
    {
        BSStringPool__Entry* cursor = (BSStringPool__Entry*)scrap.data;  // src: GUESS (medium)
        if (cursor) {
            unsigned n = scrap.count;  // src: GUESS (medium)
            for (unsigned k = 0; k < n; ++k) {  // src: GUESS (medium)
                BSFixedString_Release((clib::BSFixedString*)cursor);
                cursor = (BSStringPool__Entry*)&cursor->_crc;
            }
            BSScrapArrayAllocator_Deallocate(&scrap);
            scrap.count = 0;
        }
    }
    CALL(((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(&scrap.count));
}

// sub_141223aa0  name: MovementHandlerArbiter::UpdateSmallDelta  // src: FO4_PDB (MovementHandlerArbiter::UpdateSmallDelta, grow rv6 G2)
// sub_141223aa0: copies header dwords, dispatches 3 virtual calls per element over a1->arr, copies tail dwords, returns v3[2].
__int64 MovementHandlerArbiter::UpdateSmallDelta(unsigned* src /* src: GUESS (medium) */) {
    SKD_FN(141223aa0);
    unsigned headerDword17 = src[0x17];          // src: GUESS (low)
    unsigned* tailBlock = src + 0x26;            // src: GUESS (low)
    unsigned* headerBlock = src + 4;             // src: GUESS (low)
    this->unk18 = headerDword17;
    unsigned index = 0;                          // src: GUESS (medium)
    void* callArgs[2] = {headerBlock, tailBlock};   // retail v9/v10 (rsp+0x20/+0x28): ONE pair, the vfunc reads both and may update v9 (src: GUESS (low))
    this->unk1C = headerBlock[0x12];
    this->unk20 = headerBlock[0x16];
    for (this->unk24 = headerBlock[0x1B]; index < this->agentsA.size; index++) {
        IMovementHandlerAgent* elem = (IMovementHandlerAgent*)*ARRAY_ELEMENT(char*, (*(void**)&this->agentsA), index);   // src: GUESS (medium) [retyped elem -> IMovementHandlerAgent: GUESS (confidence: medium), read off the code]
        elem->UpdateSmallDelta(callArgs);
        char* handler70 = (char*)this->inDataTracker;    // src: GUESS (low)
        ((void (*)(void *, void *, void *))(*(IMovementAgentDataTracker_vtbl**)handler70)->TrackAgentData)(handler70, *ARRAY_ELEMENT(void*, (*(void**)&this->agentsA), index), callArgs[0]);
        char* handler78 = (char*)this->outDataTracker;    // src: GUESS (low)
        ((void (*)(void *, void *, void *))(*(IMovementAgentDataTracker_vtbl**)handler78)->TrackAgentData)(handler78, *ARRAY_ELEMENT(void*, (*(void**)&this->agentsA), index), callArgs[1]);
    }
    this->unk28 = tailBlock[3];
    this->unk2C = tailBlock[4];
    this->unk30 = tailBlock[5];
    this->unk34 = tailBlock[6];
    this->unk38 = tailBlock[0];
    this->unk3C = tailBlock[1];
    unsigned tailDword2 = tailBlock[2];          // src: GUESS (medium)
    this->unk40 = tailDword2;
    return tailDword2;  // src: GUESS (low)
}

// sub_141223b80  name: MovementHandlerArbiter::UpdateLargeDelta  // src: FO4_PDB (MovementHandlerArbiter::UpdateLargeDelta, grow rv6 G2)
// Copies a 16-byte value from a2+0xC and calls vfunc+0x18 on each element of a1's array, returning the last result.
void* MovementHandlerArbiter::UpdateLargeDelta(Opaque_141223b80_srcVec* srcVec /* src: GUESS (low) */) {
    SKD_FN(141223b80);
    __m128 vec = _mm_loadu_ps(&((Struct_141223b80_srcVec*)srcVec)->unk0C);  // src: GUESS (medium)
    Opaque_141223b80_vecPtr* vecPtr = (Opaque_141223b80_vecPtr*)&vec;  // src: GUESS (medium)
    void* lastResult = &vec;  // src: GUESS (medium)
    // unk58 holds the handler count; unk48 is the array of handler object pointers
    for (unsigned index = 0; index < this->agentsA.size; ++index) {  // src: GUESS (medium)
        void* element = *(char**)((char*)(*(void**)&this->agentsA) + 8 * index);  // src: GUESS (medium)
        lastResult = (*(void* (**)(void*, void**))(*(char**)element + 0x18))(element, (void**)&vecPtr);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_141223be0  name: MovementHandlerArbiter::AddAgent  // src: FO4_PDB (order: between 141223b80 and 141223c90; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 178, here 164)
// sub_141223be0: ask a2's object (*a2) for the thing a1's vfunc +8 returns via its vfunc +0x18; if non-null append it to
// a1's pointer array {data @+0x48, cap @+0x48+8, size @+0x48+0x10}. Returns true only when appended.
bool MovementHandlerArbiter::AddAgent(void** holder /* src: GUESS (high) */) {
    SKD_FN(141223be0);
    char* obj = (char*)*holder;  // src: GUESS (medium) handler object pulled from holder
    if (!obj)
        return false;
    Opaque_141223be0_ctx* ctx = (Opaque_141223be0_ctx*)((void* (*)(char*))(*(const MovementHandlerArbiter_vtbl**)this)->GetPipelineStage)((char*)this);  // src: GUESS (medium) vfunc +8 argument
    char* found = (char *)((MovementAgent*)obj)->GetPipelineStageInterface((void*)ctx);  // src: GUESS (medium) vfunc +0x18 result; class: GUESS (confidence: medium) (read, not recorded)
    if (!found)
        return false;
    Struct_141223be0_ptrArray* ptrArray = (Struct_141223be0_ptrArray*)&this->agentsA;  // src: GUESS (medium) {data, cap, size} array at +0x48
    ArrFunctor guard(((char*)ptrArray));  // src: GUESS (low)
    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&ptrArray->unk10, &guard, ptrArray->unk08, 8);  // src: GUESS (medium) index returned by grow/append helper
    if (slot == 0xFFFFFFFFu)
        return false;
    ((char**)ptrArray->unk00)[slot] = found;
    return true;
}

// sub_141223c90  name: MovementHandlerArbiter::RemoveAgent  // src: FO4_PDB (MovementHandlerArbiter::RemoveAgent, vtable sim 1.00)
bool MovementHandlerArbiter::RemoveAgent(void** ref /* src: GUESS (medium) */) {
    SKD_FN(141223c90);
  s64* obj = (s64*)(*ref);  // src: GUESS (medium)
  if (!obj)
    return 0;
  long long vtable = *obj;  // src: GUESS (medium)
  long long key = ((long long (*)(void*))(*(const MovementHandlerArbiter_vtbl**)this)->GetPipelineStage)(this);  // src: GUESS (medium)
  long long entry = ((long long (*)(void *, long long))((const MovementAgent_vtbl*)vtable)->GetPipelineStageInterface)(obj, key);  // src: GUESS (medium)
  bool ok = entry != 0;  // src: GUESS (medium)
  if (!entry)
    return ok;  // src: GUESS (low)
  uint32_t count = this->agentsA.size;  // src: GUESS (high)
  uint32_t idx = 0;  // src: GUESS (medium)
  int matchIdx = -1;  // src: GUESS (medium)
  // find first slot holding entry
  for (; idx < count; idx = idx + 1) {
    if (matchIdx != -1)
      break;
    if (((long long**)(*(void**)&this->agentsA))[idx] == (long long*)entry)
      matchIdx = idx;
  }
  long long list = *(long long*)&this->agentsA;  // src: GUESS (medium)
  if (count != 1) {
    // shift the tail down over the removed slot
    BSTArrayBase_MoveItems(&this->agentsA.size, (char*)list, matchIdx, matchIdx + 1, count - matchIdx - 1, 8);
    --*(int*)&this->agentsA.size;
    return ok;  // src: GUESS (low)
  }
  bool hadEntry = entry != 0;  // src: GUESS (medium)
  if (list)
    this->agentsA.size = 0;
  return hadEntry;  // src: GUESS (low)
}

// sub_1412241a0  name: MovementHandlerArbiter::~MovementHandlerArbiter  // src: GUESS (confidence: high) (resets vftable, releases refcounted +0x68, cleans members, optional free0x80 means scalar deleting d)
MovementHandlerArbiter* MovementHandlerArbiter::DeletingDtor(char deallocate /* src: GUESS (medium) */) {
    SKD_FN(1412241a0);
  (*(void**)this) = MovementHandlerArbiter_vftable;
  if (this->movementControllerNPC)
    this->movementControllerNPC = 0;
  // refcounted object at +0x68, released with an interlocked decrement
  NiRefObject* refCounted = (NiRefObject*)this->debugGeometry;  // src: GUESS (medium)
  if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
    refCounted->DeleteThis();
  if (*(void**)&this->agentsA) {
    BSTArrayHeapAllocator_Deallocate((void**)&this->agentsA);
    this->agentsA.size = 0;
  }
  ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->agentsA.size);
  ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->agentsA);
  MovementArbiter_dtor((void**)this);
  if ((deallocate & 1) != 0)
    operator_delete_sized(this, 0x80);
  return this;
}

// sub_141223900  name: MovementHandlerArbiter::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementArbiter; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
void MovementHandlerArbiter::RegisterWithController_141223900(unsigned long long b) {
    SKD_FN(141223900);
    *(unsigned long long*)&this->movementControllerNPC = b;
}

// sub_141223dd0  name: MovementHandlerArbiter::UpdateSmallDelta  // src: FO4_PDB (?UpdateSmallDelta@MovementHandlerArbiter@@AEAAXAEAUMovementHandlerUpdateDataSmallDelta@@AEAUMovementHandlerOutputDataSmallDelta@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 7.9)
// Copies config from src into self, runs per-item virtual dispatch loop, then copies dst fields into self and returns dst[2].
unsigned int MovementHandlerArbiter::UpdateSmallDelta_141223dd0(unsigned int* src /* src: GUESS (medium) */, unsigned int* dst /* src: GUESS (medium) */) {
    SKD_FN(141223dd0);
    Struct_141223dd0_self* self /* src: GUESS (medium) */ = (Struct_141223dd0_self*)this;
    unsigned int index = 0;  // src: GUESS (medium)
    self->unk18 = src[0x13];
    self->unk1C = src[0x12];
    self->unk20 = src[0x16];
    self->unk24 = src[0x1B];
    unsigned int* cursor = src;  // src: GUESS (medium)
    unsigned int* out = dst;  // src: GUESS (medium)
    // Each item gets a virtual call, then is dispatched through the two handler objects at self+0x70 and self+0x78.
    for (; index < self->unk58; index = index + 1) {
        char* item = *(char**)((char*)self->unk48 + 8 * index);  // src: GUESS (medium)
        (*(void (**)(void*, void*))(*(char**)item + 0x10))(item, &cursor);
        (*(void (**)(void*, void*, unsigned int*))(*(char**)(self->unk70) + 8))(
            self->unk70,
            *(void**)((char*)self->unk48 + 8 * index),
            cursor);
        (*(void (**)(void*, void*, unsigned int*))(*(char**)(self->unk78) + 8))(
            self->unk78,
            *(void**)((char*)self->unk48 + 8 * index),
            out);
    }
    self->unk28 = dst[3];
    self->unk2C = dst[4];
    self->unk30 = dst[5];
    self->unk34 = dst[6];
    self->unk38 = dst[0];
    self->unk3C = dst[1];
    unsigned int field2 = dst[2];  // src: GUESS (low)
    self->unk40 = field2;
    return field2;  // src: GUESS (low)
}

// sub_141223840  name: MovementHandlerArbiter::GetSingleton  // src: GUESS (confidence: medium) (static getter for "Handler Arbiter")
// Thread-safe magic static getter for the "Handler Arbiter" singleton (TLS-checked fast path).
// static
MovementHandlerArbiter* MovementHandlerArbiter::GetSingleton() {
    SKD_FN(141223840);
    ArbGuard guard;  // src: GUESS (low)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (high)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    MovementHandlerArbiter* arbiter = (MovementHandlerArbiter*)MovementHandlerArbiter_GetSingleton_static_pMovementHandlerArbiter;  // src: GUESS (medium)
    // Fast path: this thread's TLS slot already reflects the initialised guard.
    if (MovementHandlerArbiter_GetSingleton_guard <= tlsBlock->initThreadEpoch)
        return arbiter;  // src: GUESS (low)
    ((void (*)(void* guard))crt_Init_thread_header)(&MovementHandlerArbiter_GetSingleton_guard);
    if (MovementHandlerArbiter_GetSingleton_guard != -1)
        return arbiter;  // src: GUESS (low)
    BSFixedString_ctor_b0f90(arbiter, "Handler Arbiter");  // src: GUESS (low)
    crt_atexit(BSFixedString_Release_On_b7300);
    ((void (*)(void* guard))crt_Init_thread_footer)(&MovementHandlerArbiter_GetSingleton_guard);
    return arbiter;  // src: GUESS (low)
}

// sub_141223eb0  name: MovementHandlerArbiter::UpdateLargeDelta  // src: FO4_PDB (order: between 141223c90 and 141223f10; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 117, here 85)
void* MovementHandlerArbiter::UpdateLargeDelta_141223eb0(void* arg__p) {
    SKD_FN(141223eb0);
    Struct_141223eb0_self* self = (Struct_141223eb0_self*)this;
    Opaque_141223eb0_arg* arg /* src: GUESS (medium) */ = (Opaque_141223eb0_arg*)arg__p;
    __m128 localVec = _mm_loadu_ps((const float*)arg);  // src: GUESS (medium) copy of the 16-byte argument
    void* lastResult = &localVec;  // src: GUESS (medium) returned when there are no children
    Opaque_141223eb0_localPtr* localPtr = (Opaque_141223eb0_localPtr*)&localVec;  // src: GUESS (medium) address passed to each child's callback
    unsigned index = 0;  // src: GUESS (high) loop counter
    for (; index < self->unk58; index++) {
        char** children = (char**)self->unk48;  // src: GUESS (medium) child pointer array
        char* child = children[index];  // src: GUESS (medium) current child object
        lastResult = (*(void* (**)(void*, void*))(*(char**)child + 0x18))(child, &localPtr);
    }
    return lastResult;  // src: GUESS (low)
}
