// SkyrimScript__Profiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Profiler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript__Profiler.cpp.
#include "record_of.h"
#include "types/BSScript__Object.h"
#include "polymorphic_object.h"
#include "types/Struct_140ff9de0.h"
#include "types/SkyrimScript__Profiler.h"
#include <windows.h>
#include <intrin.h>
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/SkyrimVM.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_1409c33f0.h"
#include <stddef.h>
#include <new>
#include "types/Struct_140ff9ac0.h"
#include <ctype.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409c5340_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c5340_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char log[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c5340_entry_2) == 0x10, "Struct_1409c5340_entry_2 layout");
}

namespace {
// Struct_1409c3260_slots70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c3260_slots70 {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3260_slots70) == 0x18, "Struct_1409c3260_slots70 layout");
}

namespace {
// Struct_1409c3260_slots40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c3260_slots40 {
    unsigned char _pad_0[0x8];
    void* log;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3260_slots40) == 0x18, "Struct_1409c3260_slots40 layout");
}

namespace {
// Struct_1409c49f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c49f0_vtbl {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c49f0_vtbl) == 0x60, "Struct_1409c49f0_vtbl layout");
}

namespace {
// Struct_1409c5280_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c5280_this {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c5280_this) == 0x8, "Struct_1409c5280_this layout");
}

namespace {
// Struct_1409c5340_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c5340_entry {
    unsigned char _pad_0[0x10];
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c5340_entry) == 0x18, "Struct_1409c5340_entry layout");
}

namespace {
// Struct_1409c5280_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c5280_elements {
    unsigned char _pad_0[0x8];
    unsigned char log[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c5280_elements) == 0x20, "Struct_1409c5280_elements layout");
}

namespace {
// Struct_1409c5400_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c5400_arr {
    unsigned char _pad_0[0x8];
    unsigned char log[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c5400_arr) == 0x20, "Struct_1409c5400_arr layout");
}
struct BSStringPool__Entry;
struct BSScript__Object;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void SkyrimScript_Log_Close(void* p);  // 140ff9de0
namespace {
// Releases the spin lock taken by BSAutoLock when the guard goes out of scope.
struct Guard {  // src: GUESS (medium)
  void* p;  // src: GUESS (medium)
  ~Guard() {
    if (p) {
      _mm_lfence();
      volatile LONG* l = (volatile LONG*)p;  // src: GUESS (medium)
      if (l[0] == (LONG)GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange(&l[1], 0, 1);
        } else {
          _InterlockedDecrement(&l[1]);
        }
      }
    }
  }
};
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSLog_WriteEntry(long long handler, long long args, int flag);  // 140ffa1a0
extern "C" void BSScript_Variable_Cleanup(void* argv);  // 141491a00
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" long long** BSScript_Variable_AsObjectReference(void* argv);  // 141490780
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#define STEP(x) try { x; } catch (...) { throw; }
namespace {
struct ArgBlock {
    long long a;
    long long b;
    ArgBlock() : a(0), b(0) {}
    ~ArgBlock() { BSScript_Variable_Cleanup(this); }
};
struct Bucket {
    long long key;
    long long value;
    Bucket* next;
};
inline void ensurePool() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
}
typedef uint64_t u64;
struct FrameTimer;
struct Rec;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void FrameTimer_Update(FrameTimer* t, int now);  // 140ce36b0
extern "C" long long BSTimer_GetHighPrecisionTime(void*, long long c);  // 140ce8430
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_ad890();  // 1417ad890
extern "C" void* DAT_143259080;
extern "C" int DAT_143259088;
extern "C" float DAT_1432755e0;
extern "C" void* DAT_1433d3750;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct RefGuard {
    void* p;
    __forceinline RefGuard(void* obj) : p(nullptr) {
        if (obj) {
            _InterlockedIncrement((volatile long*)((char*)obj + 8));
            p = obj;
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct FixedStrGuard {
    const char* data;
    __forceinline FixedStrGuard(void* const* src) {
        BSFixedString_ctor_b1040((void**)&data, src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct RecGuard {
    char* p;
    __forceinline RecGuard(char* obj) : p(obj) {
        if (obj) {
            ((BSScript__Object*)obj)->IncRef();
        }
    }
    __forceinline ~RecGuard() {
        if (p && !((BSScript__Object*)p)->DecRef()) {
            ((BSScript__Object*)p)->Dtor();
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}
extern "C" void EmptyFunction_c5890(void*, void*);  // 1409c5890
extern "C" void EmptyFunction_c58a0();  // 1409c58a0
extern "C" void EmptyFunction_c58b0(void*, void*);  // 1409c58b0
struct MemoryManager;
struct SkyrimScript__Profiler;
extern "C" char BSTScatterTable_InsertOrUpdate_c4d20(SkyrimScript__Profiler* a1, void* a2, void* a3);  // 1409c4d20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long PathConcat(void* entry, const char* entryName, const char* basePath, bool a4, int a5, unsigned int bufferSize);  // 140ff9ac0
extern "C" __declspec(dllimport) int __cdecl isalnum(int c);
extern "C" const char* off_1420bca30;
namespace {
struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* rbx = lock;
        if (rbx) {
            _mm_lfence();
            if (rbx[0] == GetCurrentThreadId()) {
                if (rbx[1] == 1) {
                    rbx[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&rbx[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&rbx[1]);
                }
            }
        }
    }
};

struct LogObj {
    char pad[0x58];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline LogObj(const char* name) {
        PathConcat(this, name, off_1420bca30, false, 4, 0x800);
    }
};

struct HashNode {
    unsigned int key;
    unsigned int pad;
    uint64_t val;
    HashNode* next;
};
}
namespace {
// Struct_1409c3640_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c3640_entry {
    unsigned int stackId;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* job;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3640_entry) == 0x18, "Struct_1409c3640_entry layout");
}
namespace {
// Struct_1409c3640_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c3640_self {
    unsigned char _pad_0[0x1C];
    int unk1C;                          // 1C
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    unsigned char _pad_30[0x8];
    void* unk38;                        // 38
    unsigned char _pad_40[0x68];
    long long unkA8;                    // A8
    unsigned char _pad_B0[0x10];
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1409c3640_self) == 0xC8, "Struct_1409c3640_self layout");
}
extern "C" unsigned char BSTHashMap_Erase_c6040(void* self, void* keyPtr);  // 1409c6040
namespace {
struct Guard_1409c3640 {  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    Guard_1409c3640(char* base /* src: GUESS (medium) */) { ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&owner, base + 8); }
    ~Guard_1409c3640() {
        if (owner) {
            _mm_lfence();
            unsigned long tid = GetCurrentThreadId();  // src: GUESS (medium)
            if (*(unsigned long*)owner == tid) {
                if (*(long*)((char*)owner + 4) == 1) {
                    *(unsigned long*)owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)owner + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)owner + 4));
                }
            }
        }
    }
};
}
namespace {
// Struct_1409c37c0_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c37c0_lockOwner {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c37c0_lockOwner) == 0x8, "Struct_1409c37c0_lockOwner layout");
}
extern "C" int BSTScatterTable_BSFixedString_u64_InsertOrAssign_c4eb0(SkyrimScript__Profiler* self48, const void* name, void* a, void* b);  // 1409c4eb0
extern "C" void* DAT_1420bca30;
namespace {
// Struct_1409c3b60_vmSystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c3b60_vmSystem {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3b60_vmSystem) == 0xC, "Struct_1409c3b60_vmSystem layout");
}
struct SkyrimVM;
namespace {
// Struct_1409c3b60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c3b60_node {
    long long handle;                    // 00  src: GUESS (medium)
    long long log;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3b60_node) == 0x18, "Struct_1409c3b60_node layout");
}
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* alloc, void* p);  // 140cdfc60
extern "C" bool BSTScatterTable_u64_u64_InsertOrAssign_c5050(void* table, const void* key, const void* val, void* out);  // 1409c5050
namespace {
struct VmRef {
  char* p;
  ~VmRef() {
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
      ((PolymorphicObject*)p)->DeletingDtor(1);
  }
};
struct LockGuard {
  long long p;
  LockGuard(char* lockObj) { ((void* (*)(void* guard, void* lockObj))BSAutoLock_BSSpinLock_ctor)(&p, lockObj); }
  ~LockGuard() {
    char* l = (char*)p;
    if (l) {
      _mm_lfence();
      if (*(unsigned*)l == GetCurrentThreadId()) {
        if (*(int*)(l + 4) == 1) {
          *(unsigned*)l = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)(l + 4), 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)(l + 4));
        }
      }
    }
  }
};
struct NameStr {
  const char* s;
  ~NameStr() { ((void (*)(void* s))BSFixedString_Release)(&s); }
};
}
// Opaque_1409c3260_slots70: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c3260_slots70;
namespace {
// Struct_1409c3e40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c3e40_node {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned long long log;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3e40_node) == 0x18, "Struct_1409c3e40_node layout");
}
extern "C" unsigned int BSTHashMap_Remove_c6150(void* lockptr, void* key);  // 1409c6150

// sub_1409c3260  name: SkyrimScript::Profiler::Clear  // src: GUESS (confidence: medium) (clears three tables under lock)
// Clears per-slot arrays at +0x38/+0x68/+0x98 (freeing entries), then releases a lock guard taken on this+8.
void SkyrimScript__Profiler::Clear() {
    SKD_FN(1409c3260);
  Guard g;  // src: GUESS (low)
  BSAutoLock_BSSpinLock_ctor(&g.p, (volatile unsigned long*)&this->lock);

  char* slots10 = (char*)this->stackLogs.entries;  // src: GUESS (medium)
  int remaining10;  // src: GUESS (medium)
  if (slots10) {
    remaining10 = this->stackLogs.capacity;
    if (remaining10) {
      void** slot = (void**)(slots10 + 0x10);  // src: GUESS (medium)
      do {
        --remaining10;
        if (*slot) {
          Struct_140ff9de0* item = (Struct_140ff9de0*)RECORD_OF(HashTableSlot, next, slot)->value;  // src: GUESS (medium)
          if (item) {
            SkyrimScript_Log_Close(item);
            operator_delete_sized(item, 0x58);
          }
          *slot = 0;
        }
        slot += 3;
      } while (remaining10);
      remaining10 = this->stackLogs.capacity;
    }
  } else {
    this->stackLogs.capacity = 0;
    remaining10 = 0;
  }
  this->stackLogs.free = remaining10;
  this->stackLogs.good = remaining10;

  Struct_1409c3260_slots40* slots40 = (Struct_1409c3260_slots40*)this->scriptLogs.entries;  // src: GUESS (medium)
  if (slots40) {
    int remaining40 = this->scriptLogs.capacity;  // src: GUESS (medium)
    if (remaining40) {
      do {
        --remaining40;
        if (slots40->next) {
          Struct_140ff9de0* item40 = (Struct_140ff9de0*)slots40->log;  // src: GUESS (medium)
          if (item40) {
            SkyrimScript_Log_Close(item40);
            operator_delete_sized(item40, 0x58);
          }
          slots40->next = 0;
          BSFixedString_Release((clib::BSFixedString*)slots40);
        }
        ++slots40;
      } while (remaining40);
      remaining40 = this->scriptLogs.capacity;
    }
    remaining10 = remaining40;
  } else {
    this->scriptLogs.capacity = 0;
    remaining10 = 0;
  }
  this->scriptLogs.free = remaining10;
  this->scriptLogs.good = remaining10;

  Struct_1409c3260_slots70* slots70 = (Struct_1409c3260_slots70*)this->objectLogs.entries;  // src: GUESS (medium)
  if (slots70) {
    int remaining70 = this->objectLogs.capacity;  // src: GUESS (medium)
    if (remaining70) {
      void** slot70 = (void**)&slots70->next;  // src: GUESS (medium)
      do {
        --remaining70;
        if (*slot70) {
          Struct_140ff9de0* item70 = (Struct_140ff9de0*)RECORD_OF(HashTableSlot, next, slot70)->value;  // src: GUESS (medium)
          if (item70) {
            SkyrimScript_Log_Close(item70);
            operator_delete_sized(item70, 0x58);
          }
          *slot70 = 0;
        }
        slot70 += 3;
      } while (remaining70);
      remaining70 = this->objectLogs.capacity;
    }
    remaining10 = remaining70;
  } else {
    this->objectLogs.capacity = 0;
    remaining10 = 0;
  }
  this->objectLogs.free = remaining10;
  this->objectLogs.good = remaining10;
}

// sub_1409c4590  name: SkyrimScript::Profiler::EvaluateStackMessage  // src: FO4_PDB (order: GameScript::Profiler::EvaluateStackMessage; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 855, here 1113)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409c4590: dispatch a script event to its registered handlers. Looks the event up in the three handler
// tables of a1 (by numeric id stackId, by name hash, by object id), building the packed argument block (sub_1409c49f0)
// lazily the first time a handler is found, and invoking sub_140ffa1a0(handler, args, 0) for each.
long long SkyrimScript__Profiler::DispatchEvent(long long eventName /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, int skipRemove /* src: GUESS (medium) */, void*** query /* src: GUESS (medium) */) {
    SKD_FN(1409c4590);
    long long message = 0;
    long long formatted = 0;
    long long vmHolder = 0;
    unsigned stackHash;
    BSCRC32_CRC_4Bytes(&stackHash, stackId);
    void** v11 = (void**)query;
    char* tbl = (char*)this->stackLogs.entries;
    if (tbl) {
        Bucket* b = (Bucket*)(tbl + 0x18ull * (stackHash & (unsigned)((int)this->stackLogs.capacity - 1)));
        for (bool empty = (b->next == 0); !empty; empty = (b == (Bucket*)this->stackLogs.sentinel)) {
            if (*(unsigned*)b == stackId) {
                long long handler = b->value;
                if (handler) {
                    ArgBlock args;
                    (**(void (***)(void*, void*))query)(query, &args);
                    void* thirdText = ((void* (*)(void*))((*query)[3]))(query);
                    void* secondText = ((void* (*)(void*))((*query)[2]))(query);
                    void* firstText = ((void* (*)(void*))((*query)[1]))(query);
                    STEP(this->FormatDiagnosticString((const char*)eventName, stackId, skipRemove, (unsigned*)&args, (const char**)firstText, (const char**)secondText, (const char**)thirdText, (char**)&message));
                    formatted = message;
                    STEP(BSLog_WriteEntry(handler, message, 0));
                }
                break;
            }
            b = b->next;
        }
    }
    if ((int)this->scriptLogs.capacity != (int)this->scriptLogs.free) {
        long long fixedName;
        unsigned nameHash;
        void* nameSrc = ((void* (*)(void*))((*query)[1]))(query);
        BSFixedString_ctor_b1040((void**)&fixedName, (void* const*)nameSrc);
        BSCRC32_CRC_8Bytes(&nameHash, fixedName);
        char* scriptTable = (char*)this->scriptLogs.entries;
        if (scriptTable) {
            Bucket* b = (Bucket*)(scriptTable + 0x18ull * (nameHash & (unsigned)((int)this->scriptLogs.capacity - 1)));
            if (b->next) {
                while (b->key != fixedName) {
                    b = b->next;
                    if (b == (Bucket*)this->scriptLogs.sentinel)
                        goto done2;
                }
                long long scriptHandler = b->value;
                if (scriptHandler) {
                    if (!formatted) {
                        ArgBlock args;
                        (**(void (***)(void*, void*))query)(query, &args);
                        void* thirdText = ((void* (*)(void*))((*query)[3]))(query);
                        void* secondText = ((void* (*)(void*))((*query)[2]))(query);
                        STEP(this->FormatDiagnosticString((const char*)eventName, stackId, skipRemove, (unsigned*)&args, (const char**)&fixedName, (const char**)secondText, (const char**)thirdText, (char**)&message));
                        formatted = message;
                    }
                    STEP(BSLog_WriteEntry(scriptHandler, formatted, 0));
                }
            }
        }
    done2:
        BSFixedString_Release((clib::BSFixedString*)&fixedName);
    }
    s64 result = this->objectLogs.capacity;
    if ((int)result != (int)this->objectLogs.free) {
        ArgBlock args;
        (**(void (***)(void*, void*))query)(query, &args);
        long long** vmObject = 0;
        long long vmImpl = (long long)GameVM_pInstance->impl;
        if (vmImpl) {
            vmHolder = vmImpl;
            _InterlockedIncrement((volatile long*)(vmImpl + 8));
            vmObject = (long long**)vmImpl;
            formatted = message;
        }
        BSScript__Object* scriptObject = (BSScript__Object*)*BSScript_Variable_AsObjectReference(&args);  // src: GUESS (confidence: low) (read off the code: scriptObject -> BSScript__Object)
        if (scriptObject) {
            scriptObject->IncRef();
            long long objectHandle = (long long)scriptObject->GetHandle();
            unsigned objectHash;
            BSCRC32_CRC_8Bytes(&objectHash, objectHandle);
            char* objectTable = (char*)this->objectLogs.entries;
            if (objectTable) {
                Bucket* b = (Bucket*)(objectTable + 0x18ull * (objectHash & (unsigned)((int)this->objectLogs.capacity - 1)));
                for (bool empty = (b->next == 0); !empty; empty = (b == (Bucket*)this->objectLogs.sentinel)) {
                    if (b->key == objectHandle) {
                        long long objectHandler = b->value;
                        if (objectHandler) {
                            if (!formatted) {
                                void* thirdText = ((void* (*)(void*))((*query)[3]))(query);
                                void* secondText = ((void* (*)(void*))((*query)[2]))(query);
                                void* firstText = ((void* (*)(void*))((*query)[1]))(query);
                                STEP(this->FormatDiagnosticString((const char*)eventName, stackId, skipRemove, (unsigned*)&args, (const char**)firstText, (const char**)secondText, (const char**)thirdText, (char**)&message));
                                formatted = message;
                            }
                            STEP(BSLog_WriteEntry(objectHandler, formatted, 0));
                        }
                        break;
                    }
                    b = b->next;
                }
            }
        }
        if (scriptObject && !scriptObject->DecRef()) {
            scriptObject->Dtor();
            ensurePool();
            MemoryManager_Instance_cbuffer.Deallocate(scriptObject, 0);
        }
        if (vmHolder) {
            if (_InterlockedExchangeAdd((volatile long*)(vmHolder + 8), -1) == 1)
                ((PolymorphicObject*)vmObject)->DeletingDtor(1);
            formatted = message;
        }
        result = 0;
    }
    if (formatted) {
        ensurePool();
        ScrapHeap* scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        scrapHeap->Deallocate(formatted);
        return 0;
    }
    return result;
}

// sub_1409c49f0  name: SkyrimScript::Profiler::CreateLogEntry  // src: LE_MAP (?CreateLogEntry@Profiler@SkyrimScript@@AAEXPBDIIABVVariable@BSScript@@ABVBSFixedStringCI@@22AAPAD@Z, matched by unique string "%u:%s:%u:%u:%s:%s.%s.%s")
// Formats a Papyrus diagnostic string into a scrap-heap buffer with smart-pointer and BSFixedString RAII guards.
void SkyrimScript__Profiler::FormatDiagnosticString(const char* sourceName /* src: GUESS (low) */, unsigned int line /* src: GUESS (low) */, unsigned int column /* src: GUESS (low) */, unsigned* refKey /* src: GUESS (low) */, const char** owner /* src: GUESS (low) */, const char** scriptName /* src: GUESS (low) */, const char** functionName /* src: GUESS (low) */, char** outBuf /* src: GUESS (medium) */) {
    SKD_FN(1409c49f0);
    SkyrimScript__Profiler* const self_ = this;
    void* rawRef = GameVM_pInstance->impl;
    RefGuard refGuard(rawRef);

    if (SkyrimScript_Profiler_CreateLogEntry_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimScript_Profiler_CreateLogEntry_guard);
        if (SkyrimScript_Profiler_CreateLogEntry_guard == -1) {
            BSFixedString_ctor_b0f90((char**)&g_strNone, "None");
            crt_atexit(BSFixedString_Release_On_ad890);
            crt_Init_thread_footer(&SkyrimScript_Profiler_CreateLogEntry_guard);
        }
    }

    FixedStrGuard strGuard(&g_strNone);

    char* rec = *(char**)((unsigned* (*)(unsigned* p))BSScript_Variable_AsObjectReference)(refKey); // src: GUESS (low)
    RecGuard recGuard(rec);
    if (rec) {
        SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
        Struct_1409c49f0_vtbl* vtbl = (Struct_1409c49f0_vtbl*)*(void**)mgr; // src: GUESS (medium)
        void* handle = ((BSScript__Object*)rec)->GetHandle(); // src: GUESS (medium)
        ((void (*)(void *, void *, const char **))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->ConvertHandleToString)(mgr, handle, &strGuard.data);
    }

    long long now = BSTimer_GetHighPrecisionTime(&this->timer, 0); // src: GUESS (medium)
    long long diff = now - (long long)self_->unkA8; // src: GUESS (medium)
    int scaled = (int)(long long)((double)diff / (double)g_fTimerTicksPerMs); // src: GUESS (medium)
    FrameTimer_Update((FrameTimer*)&this->timer, scaled);

    size_t lenSource = strlen(sourceName); // src: GUESS (medium)
    size_t lenStr = strlen(strGuard.data); // src: GUESS (medium)
    size_t lenOwner = strlen(*owner); // src: GUESS (medium)
    size_t lenScript = strlen(*scriptName); // src: GUESS (medium)
    size_t lenFunc = strlen(*functionName); // src: GUESS (medium)
    size_t totalLen = lenScript + lenFunc + lenOwner + lenStr + lenSource; // src: GUESS (medium)

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    ScrapHeap* scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr); // src: GUESS (medium)
    char* buf = (char*)scrapHeap->Allocate(totalLen + 0x26, 8); // src: GUESS (medium)
    *outBuf = buf;

    crt_sprintf_s_18990(
        buf,
        totalLen + 0x26,
        "%u:%s:%u:%u:%s:%s.%s.%s",
        *(unsigned int*)&this->unkC0,
        sourceName,
        line,
        column,
        strGuard.data,
        *owner,
        *scriptName,
        *functionName);
}

// sub_1409c5280  name: SkyrimScript::Profiler::ClearEntries  // src: GUESS (confidence: medium) (Destructor-only callers; clears a counted 0x18-byte element array at +0x20, frees storage via Memory)
// sub_1409c5280: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409c5280 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1409c5890(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
void SkyrimScript__Profiler::ClearEntries() noexcept {
    SKD_FN(1409c5280);
    Struct_1409c5280_elements* elements = (Struct_1409c5280_elements*)*(long long*)&this->stackLogs.free;  // src: GUESS (medium)
    long long zero = 0;  // src: GUESS (high)
    if (elements != 0) {
        int remaining = ((Struct_1409c5280_this*)this)->capacity;  // src: GUESS (medium)
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                if (elements->next != 0) {
                    EmptyFunction_c5890(elements, &elements->log);
                    elements->next = zero;
                }
                elements = (Struct_1409c5280_elements*)(&elements->unk18);
            } while (remaining != 0);
            elements = (Struct_1409c5280_elements*)*(long long*)&this->stackLogs.free;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)&((Struct_1409c5280_this*)this)->capacity = zero;
        *(long long*)&this->stackLogs.free = zero;
        this->lock.lockCount = (int)zero;
        return;
    }
    *(long long*)&((Struct_1409c5280_this*)this)->capacity = zero;
    this->lock.lockCount = (int)zero;
}

// sub_1409c5340  name: SkyrimScript::Profiler::Clear  // src: GUESS (confidence: medium) (releases each 0x18-stride entry at this+0x20, zeroes count and list header; called from Profiler des)
// sub_1409c5340: clear a 0x18-stride entry array at this+0x20 (per-entry release via 58a0/eb1100), then reset the list header.
void SkyrimScript__Profiler::Clear_1409c5340() {
    SKD_FN(1409c5340);
  try {
    Struct_1409c5340_entry* entry = (Struct_1409c5340_entry*)*(char**)&this->stackLogs.free;  // src: GUESS (medium) first entry of the 0x18-stride array
    if (entry) {
      int remaining = ((Struct_1409c5280_this*)this)->capacity;  // src: GUESS (medium) entry count
      if (remaining) {
        do {
          --remaining;
          if (entry->next) {
            ((void(*)(char*, char*))&EmptyFunction_c58a0)((char*)entry, (char*)((Struct_1409c5340_entry_2*)entry)->log);
            entry->next = 0;
            BSFixedString_Release((clib::BSFixedString*)entry);
          }
          ++entry;
        } while (remaining);
        entry = (Struct_1409c5340_entry*)*(char**)&this->stackLogs.free;
      }
      if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
      MemoryManager_Instance_cbuffer.Deallocate(entry, false);
      *(long long*)&((Struct_1409c5280_this*)this)->capacity = 0;
      *(char**)&this->stackLogs.free = 0;
      this->lock.lockCount = 0;
    } else {
      *(long long*)&((Struct_1409c5280_this*)this)->capacity = 0;
      this->lock.lockCount = 0;
    }
  } catch (...) {
    throw;
  }
}

// sub_1409c5400  name: SkyrimScript::Profiler::ClearEntries  // src: GUESS (confidence: medium) (Frees a counted 0x18-byte element array on self, nulls the header; both callers are Profiler destruc)
// sub_1409c5400: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409c5400 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1409c58b0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
void SkyrimScript__Profiler::ClearEntries_1409c5400() noexcept {
    SKD_FN(1409c5400);
    Struct_1409c5400_arr* arr = (Struct_1409c5400_arr*)*(long long*)&this->stackLogs.free;  // src: GUESS (medium) element storage pointer
    long long zero = 0;  // src: GUESS (medium) zero constant used to clear fields
    if (arr != 0) {
        int n = ((Struct_1409c5280_this*)this)->capacity;  // src: GUESS (medium) element count
        if (n != 0) {
            do {
                n = n - 1;
                if (arr->next != 0) {
                    EmptyFunction_c58b0(arr, &arr->log);
                    arr->next = zero;
                }
                arr = (Struct_1409c5400_arr*)&arr->unk18;
            } while (n != 0);
            arr = (Struct_1409c5400_arr*)*(long long*)&this->stackLogs.free;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
        *(long long*)&((Struct_1409c5280_this*)this)->capacity = zero;
        *(long long*)&this->stackLogs.free = zero;
        this->lock.lockCount = (int)zero;
        return;
    }
    // no storage allocated: only reset the header fields
    *(long long*)&((Struct_1409c5280_this*)this)->capacity = zero;
    this->lock.lockCount = (int)zero;
}

// sub_1409c33f0  name: SkyrimScript::Profiler::RegisterStackForProfile  // src: LE_MAP (?RegisterStackForProfile@Profiler@SkyrimScript@@QAEXI@Z, matched by unique string "%u:START:%u")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409c33f0: initializes per-stack profiling log and records start event
void SkyrimScript__Profiler::RegisterStackForProfile(unsigned int formId /* src: GUESS (high) */) {
    SKD_FN(1409c33f0);
    Struct_1409c33f0* self /* src: GUESS (medium) */ = (Struct_1409c33f0*)this;
    SpinLockGuard guard((volatile unsigned long*)&self->lock[0]);  // src: GUESS (medium) scoped lock over the profiling table

    unsigned int hash;  // src: GUESS (medium) hash of formId used as bucket index
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, formId);

    // Look up an existing cached log entry for this formId
    HashNode* table = (HashNode*)self->unk38;  // src: GUESS (medium) bucket array
    if (table) {
        HashNode* node = &table[hash & (self->unk1C - 1)];  // src: GUESS (medium) bucket head
        for (bool done = (node->next == nullptr); !done; done = (node == (HashNode*)self->unk28)) {  // src: GUESS (low) chain end flag
            if (node->key == formId) {
                if (node->val != 0)
                    return;
                break;
            }
            node = node->next;
        }
    }

    char buffer[0x104];  // src: GUESS (high) filled by sprintf_s with the log name
    crt_sprintf_s_18990(buffer, 0x104, "Stack_%u", formId);

    size_t len = -1;  // src: GUESS (high) strlen counter
    do {
        ++len;
    } while (buffer[len] != 0);

    unsigned int clen = len;  // src: GUESS (medium) length capped at 0x24
    if (clen >= 0x24) {
        buffer[0x24] = 0;
        clen = 0x24;
    } else if (!clen) {
        goto after_sanitize;
    }

    {
        char* p = buffer;  // src: GUESS (medium) cursor over the log name
        u64 rem = clen;  // src: GUESS (medium) remaining characters
        do {
            char c = *p;  // src: GUESS (medium) current character
            // Replace non-identifier characters so the log name stays valid
            if (c != '_' && !isalnum(c))
                *p = '_';
            ++p;
            --rem;
        } while (rem);
    }

after_sanitize:
    LogObj* obj = new LogObj(buffer);  // src: GUESS (medium) logger object for this stack
    unsigned long long objBits = (unsigned long long)obj;  // src: GUESS (medium) holds LogObj pointer for the logger call
    BSTScatterTable_InsertOrUpdate_c4d20((SkyrimScript__Profiler*)&self->unk18[0], &formId, &objBits);

    long long timestamp = BSTimer_GetHighPrecisionTime(&self->frameTimer[0], 0);  // src: GUESS (medium) current high-res timer ticks
    double diff = (double)(timestamp - (long long)self->unkA8) / (double)g_fTimerTicksPerMs;  // src: GUESS (medium) elapsed time since last stamp
    ((void (*)(void* t, int now))FrameTimer_Update)(&self->frameTimer[0], (int)(long long)diff);

    char msg[0x1B];  // src: GUESS (high) filled by sprintf_s with the START event text
    crt_sprintf_s_18990(msg, 0x1B, "%u:START:%u", self->unkC0, formId);
    ((char (*)(void* a1, const char* a2, unsigned char a3))BSLog_WriteEntry)(obj, msg, 0);
}

// sub_1409c3640  name: SkyrimScript::Profiler::UnregisterStackForProfile  // src: LE_MAP (?UnregisterStackForProfile@Profiler@SkyrimScript@@QAEXI@Z, matched by unique string "%u:DONE:%u")
// sub_1409c3640: hash-bucket lookup under lock; on key match marks job DONE (timing log, 3 callouts) and erases entry via sub_1409c6040.
unsigned long SkyrimScript__Profiler::UnregisterStackForProfile(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(1409c3640);
    Struct_1409c33f0* self /* src: GUESS (medium) */ = (Struct_1409c33f0*)this;
    unsigned long result = 0;  // src: GUESS (medium)
    unsigned int keyCopy = key;  // passed by pointer to sub_1409c6040 (src: GUESS (low))
    Guard_1409c3640 g(((char*)self));  // src: GUESS (medium)
    unsigned bucketHash;  // hash of key, masked to bucket index (src: GUESS (low))
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&bucketHash, key);  // src: GUESS (low)
    char* buckets = (char*)self->unk38;  // src: GUESS (medium)
    if (buckets) {
        Struct_1409c3640_entry* entry = (Struct_1409c3640_entry*)(buckets + 0x18ULL * (bucketHash & (unsigned)((int)self->unk1C - 1)));  // src: GUESS (medium)
        bool hasNext = entry->next != nullptr;  // src: GUESS (medium)
        while (hasNext) {
            if (entry->stackId == key) {
                Struct_140ff9de0* job = (Struct_140ff9de0*)entry->job;  // src: GUESS (medium)
                if (job) {
                    // Log elapsed time since start, then mark job DONE.
                    long long elapsed = BSTimer_GetHighPrecisionTime(&self->frameTimer[0], 0) - (long long)self->unkA8;  // src: GUESS (medium)
                    ((void (*)(void*, int))FrameTimer_Update)(&self->frameTimer[0],
                        (unsigned long long)(long long)((double)elapsed / (double)(*(float*)&(*(unsigned int*)&g_fTimerTicksPerMs))));
                    char Buffer[64];  // src: GUESS (medium)
                    crt_sprintf_s_18990(Buffer, 0x1A, "%u:DONE:%u", self->unkC0, key);
                    ((char (*)(void*, const char*, unsigned char))BSLog_WriteEntry)(job, Buffer, 0);
                    SkyrimScript_Log_Close(job);
                    ((void (*)(void*, unsigned long long))operator_delete_sized)(job, 0x58);
                }
                result = BSTHashMap_Erase_c6040(&self->unk10[0], &keyCopy);  // src: GUESS (low)
                break;
            }
            entry = (Struct_1409c3640_entry*)entry->next;
            hasNext = (char*)entry != (char*)self->unk28;
        }
    }
    return result;
}

// sub_1409c37c0  name: SkyrimScript::Profiler::RegisterScriptForProfile  // src: LE_MAP (?RegisterScriptForProfile@Profiler@SkyrimScript@@QAEXABVBSFixedStringCI@@@Z, matched by unique string "Script_%s")
// Looks up or builds a script object for a name under a lock; returns low 32 bits of the result.
int SkyrimScript__Profiler::RegisterScriptForProfile(const char** name /* src: GUESS (medium) */) {
    SKD_FN(1409c37c0);
    Struct_1409c33f0* table /* src: GUESS (low) */ = (Struct_1409c33f0*)this;
    void* guard[2];                                        // src: GUESS (medium)
    SkyrimScript__Profiler* subTable;                                        // src: GUESS (medium)
    char* buckets;                                         // src: GUESS (low)
    const char** node;                                     // src: GUESS (low)
    const char* nameKey;                                   // src: GUESS (medium)
    u64 nameLen;                            // src: GUESS (medium)
    char* cursor;                                          // src: GUESS (low)
    u64 remaining;                          // src: GUESS (low)
    Struct_140ff9ac0* mm;                                              // src: GUESS (medium)
    Struct_140ff9ac0* builtObj;                                        // src: GUESS (medium)
    Struct_1409c37c0_lockOwner* lockOwner;                                       // src: GUESS (medium)
    unsigned nameHash;                                     // src: GUESS (medium)
    Struct_140ff9ac0* entryTmp;                                        // src: GUESS (low)
    Struct_140ff9ac0* resultTmp;                                       // src: GUESS (low)
    int result;                                            // src: GUESS (medium)
    char Buffer[312];                                      // src: GUESS (medium)

    guard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(guard, &table->lock[0]);
    subTable = (SkyrimScript__Profiler*)&table->unk48[0];
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&nameHash, (unsigned long long)*name);
    buckets = (char*)table->scriptTableEntries;
    if (!buckets)
        goto L8;
    node = (const char**)(buckets + 0x18ull * (nameHash & (unsigned)(table->scriptTableCapacity - 1)));
    if (!node[2])
        goto L8;
    nameKey = *name;
    while (*node != nameKey) {
        node = (const char**)node[2];
        if (node == (const char**)table->scriptTableChainEnd)
            goto L8;
    }
    if (node[1]) {
        result = (int)(long long)*name;
        goto L24;
    }
L8:
    crt_sprintf_s_18990(Buffer, 0x104u, "Script_%s", *name);
    nameLen = 0xFFFFFFFFFFFFFFFFull;
    do
        ++nameLen;
    while (Buffer[nameLen]);
    if ((unsigned)nameLen < 0x24) {
        if (!(unsigned)nameLen)
            goto L18;
    } else {
        Buffer[0x24] = 0;
        nameLen = 0x24;
    }
    cursor = Buffer;
    remaining = (unsigned)nameLen;
    do {
        if (*cursor != 0x5F && !((int (*)(int))isalnum)(*cursor))
            *cursor = 0x5F;
        ++cursor;
        --remaining;
    } while (remaining);
L18:
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    mm = (Struct_140ff9ac0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    entryTmp = mm;
    if (mm)
        builtObj = (Struct_140ff9ac0*)PathConcat(mm, Buffer, (const char*)g_pszLogsScriptProfiling, 0, 4, 0x800);
    else
        builtObj = 0;
    resultTmp = builtObj;
    result = BSTScatterTable_BSFixedString_u64_InsertOrAssign_c4eb0(subTable, name, &resultTmp, &entryTmp);
L24:
    lockOwner = (Struct_1409c37c0_lockOwner*)guard[0];
    if (lockOwner) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (lockOwner->owningThread == result) {
            if (lockOwner->lockCount == 1) {
                lockOwner->owningThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
            }
        }
    }
    return result;
}

// sub_1409c3b60  name: SkyrimScript::Profiler::RegisterObjectForProfile  // src: LE_MAP (?RegisterObjectForProfile@Profiler@SkyrimScript@@QAEX_K@Z, matched by unique string "Obj_%s")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409c3b60: Papyrus object-table helper: for a script object handle a2 (not the VM's invalid handle),
// takes the table lock, and if the handle has no entry in the table at this+0x78 builds a sanitized
// "Obj_<name>" (alnum/underscore, max 0x24 chars) debug name, allocates a 0x58-byte bookkeeping object
// named with it and inserts the (handle -> object) pair. Releases the lock and the VM reference after.
void SkyrimScript__Profiler::RegisterObjectForProfile(long long handle /* src: GUESS (medium) */) {
    SKD_FN(1409c3b60);
  VmRef vm;
  Struct_1409c3b60_vmSystem* vmSystem = (Struct_1409c3b60_vmSystem*)GameVM_pInstance->impl; // src: GUESS (low)
  if (vmSystem)
    _InterlockedIncrement((volatile long*)&vmSystem->refCount);
  vm.p = (char*)vmSystem;
  long long vmgr = (*(long long (**)(char*))(*(char**)vmSystem + 0x168))((char*)vmSystem); // src: GUESS (low)
  if (handle == (*(long long (**)(long long))(*(long long*)vmgr + 0x18))(vmgr))
    return;

  LockGuard lock((char*)&((Struct_1409c33f0*)this)->lock[0]);
  char* objTable = (char*)&((Struct_1409c33f0*)this)->unk78[0]; // src: GUESS (medium)
  unsigned hash; // src: GUESS (medium)
  ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, handle);
  char* entries = (char*)((Struct_1409c33f0*)this)->unk98; // src: GUESS (low)
  if (entries) {
    Struct_1409c3b60_node* node = (Struct_1409c3b60_node*)(entries + 0x18LL * (hash & (((Struct_1409c33f0*)this)->unk7C - 1))); // src: GUESS (low)
    bool atEnd = node->next == 0; // src: GUESS (low)
    while (!atEnd) {
      if (node->handle == handle) {
        if (node->log)
          return;
        break;
      }
      node = (Struct_1409c3b60_node*)node->next;
      atEnd = (long long*)node == (long long*)((Struct_1409c33f0*)this)->unk88;
    }
  }

  NameStr name;
  name.s = 0;
  long long mgr2 = (*(long long (**)(char*))(*(char**)vmSystem + 0x168))((char*)vmSystem); // src: GUESS (low)
  (*(void (**)(long long, long long, const char**))(*(long long*)mgr2 + 0x58))(mgr2, handle, &name.s);
  u64 len = -1; // src: GUESS (medium)
  do
    ++len;
  while (name.s[len]);
  unsigned nameBufSize = (unsigned)len + 5; // src: GUESS (medium)
  if (MemoryManager_Instance_uiinitFence != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  ScrapHeap* al = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
  char* debugName = (char*)al->Allocate(nameBufSize, 8); // src: GUESS (medium)
  crt_sprintf_s_18990(debugName, nameBufSize, "Obj_%s", name.s);
  unsigned nameLength = nameBufSize - 1;
  bool doLoop = true;
  if (nameBufSize - 1 < 0x24) {
    if (nameBufSize == 1)
      doLoop = false;
  } else {
    debugName[0x24] = 0;
    nameLength = 0x24;
  }
  if (doLoop) {
    char* c = debugName;
    u64 k = nameLength;
    do {
      if (*c != 0x5f && !isalnum(*c))
        *c = 0x5f;
      ++c;
      --k;
    } while (k);
  }
  if (MemoryManager_Instance_uiinitFence != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  Struct_140ff9ac0* bookkeeping = (Struct_140ff9ac0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0); // src: GUESS (medium)
  Struct_140ff9ac0* made = 0;
  if (bookkeeping)
    made = (Struct_140ff9ac0*)PathConcat(bookkeeping, debugName, (const char*)g_pszLogsScriptProfiling, 0, 4, 0x800);
  char out;
  BSTScatterTable_u64_u64_InsertOrAssign_c5050(objTable, &handle, &made, &out);
  if (MemoryManager_Instance_uiinitFence != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  ScrapHeap_Deallocate(MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0), debugName);
}

// sub_1409c3e40  name: SkyrimScript::Profiler::UnregisterObjectForProfile  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; SkyrimScript::Profiler::UnregisterObjectForProfile: in the exe behind RegisterObjectForProfile; StopObjectProfiling calls it with the object's handle)
unsigned long SkyrimScript__Profiler::UnregisterObjectForProfile(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(1409c3e40);
  void* lockHandle = 0;  // src: GUESS (medium) -- BSAutoLock guard storage
  unsigned long long keyCopy = key;  // src: GUESS (medium) -- copy passed to sub_1409c6150
  unsigned hash = 0;  // src: GUESS (medium) -- hash of key, used as bucket index
  unsigned long returnValue = 0;  // src: GUESS (low)
  ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockHandle, &this->lock);
  ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, key);
  Opaque_1409c3260_slots70* table = (Opaque_1409c3260_slots70*)(*(unsigned long long**)&this->objectLogs.entries);  // src: GUESS (medium) -- bucket array pointer
  if (table) {
    unsigned mask = this->objectLogs.capacity - 1;  // src: GUESS (medium) -- bucket count minus one
    Struct_1409c3e40_node* node = &((Struct_1409c3e40_node*)table)[(unsigned long long)(hash & mask)];  // src: GUESS (medium) -- bucket node
    if (node->next != 0) {
      do {
        if (node->handle == key) {
          Struct_140ff9de0* value = (Struct_140ff9de0*)node->log;  // src: GUESS (medium) -- stored object
          if (value) {
            SkyrimScript_Log_Close(value);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(value, 0x58);
          }
          returnValue = BSTHashMap_Remove_c6150(&this->objectLogs, &keyCopy);  // src: GUESS (low)
          break;
        }
        node = (Struct_1409c3e40_node*)node->next;
      } while ((unsigned long long*)node != *(unsigned long long**)((char*)this + offsetof(SkyrimScript__Profiler, objectLogs.sentinel)));
    }
  }
  void* guardObj = lockHandle;  // src: GUESS (medium) -- lock object returned by BSAutoLock
  if (guardObj) {
    volatile long* p = (volatile long*)guardObj;  // src: GUESS (medium) -- lock owner/count words
    _mm_lfence();
    returnValue = GetCurrentThreadId();
    if (*p == (long)returnValue) {
      if (p[1] == 1) {
        *p = 0;
        _mm_mfence();
        return _InterlockedCompareExchange(&p[1], 0, 1);
      } else {
        _InterlockedDecrement(&p[1]);
      }
    }
  }
  return returnValue;  // src: GUESS (low)
}
