// TaskQueueInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaskQueueInterface.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TaskQueueInterface.cpp.
#include "types/TaskQueueInterface.h"
#include <stdarg.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/Struct_140667100.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/TESForm.h"
#include "types/TESObjectLIGH.h"
#include <stddef.h>
#include "types/Actor.h"
#include "types/bhkWorld.h"
#include "types/bhkWorldObject.h"
#include "types/Character.h"
#include "types/ShaderReferenceEffect.h"
#include "types/MemoryManager.h"
#include "types/Struct_scriptFunctions_el.h"

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_probe_key: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_probe_key {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1406675a0_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406675a0_unk28 {
    unsigned char _pad_0[0x8];
    int typeId;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1406675a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406675a0_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406675a0_obj) == 0x2C, "Struct_1406675a0_obj layout");
}
namespace {
// Struct_1406675a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406675a0_refObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406675a0_refObj) == 0x2C, "Struct_1406675a0_refObj layout");
}
namespace {
// Struct_1406675a0_sigRow: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406675a0_sigRow {
    unsigned char _pad_0[0x22];
    unsigned short entryCount;  // 22  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* parameters;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406675a0_sigRow) == 0x30, "Struct_1406675a0_sigRow layout");
}
extern "C" char DAT_14207ea90[];
namespace {
// Struct_1406676f0_probe_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406676f0_probe_node {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1406676f0_probe_node) == 0x10, "Struct_1406676f0_probe_node layout");
}
// Opaque_1406676f0_t: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406676f0_t;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1420b64b0;
extern "C" char DAT_1420b64f8[];
extern "C" char DAT_1420b6528[];
extern "C" volatile long DAT_143242660;
extern "C" volatile long DAT_143242664;
extern "C" int DAT_143242698;
extern "C" char* DAT_143242690;
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release_On_97c80(void);
extern "C" char sub_14066c970(void* table, void* key, void* key2, void* out);
namespace {

inline void release(char* obj /* src: GUESS (medium) */) {
    ((NiRefObject*)obj)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
}

// Probe one registered-object table for key a2 (hash = low 32 bits >> 4). Retail takes and drops a reference on a hit.
__forceinline bool probe(char* t /* src: GUESS (medium) */, char* a2 /* src: GUESS (medium) */) {
    char* ref = nullptr;  // src: GUESS (medium)
    char* saved = nullptr;  // src: GUESS (medium)
    bool hit = false;  // src: GUESS (medium)
    char* entries = (char*)((clib::BSTScatterTableBody*)t)->entries;  // src: GUESS (medium)
    if (entries) {
        uint32_t mask = *(uint32_t*)&((clib::BSTScatterTableBody*)t)->capacity - 1;  // src: GUESS (medium)
        char* node = (char*)&((Struct_TES_interiorCell_el_2*)entries)[(((uint64_t)(uint32_t)(uintptr_t)a2 >> 4) & mask)];  // src: GUESS (medium)
        if (*(char**)&((Struct_1406676f0_probe_node*)node)->unk08) {
            char* sentinel = (char*)((clib::BSTScatterTableBody*)t)->sentinel;  // src: GUESS (medium)
            for (;;) {
                char* key = *(char**)node;  // src: GUESS (medium)
                if (key == a2) {
                    if (key) {
                        ref = key;
                        _InterlockedIncrement((volatile long*)&((Struct_probe_key*)key)->unk08[0]);
                        saved = key;
                    }
                    hit = true;
                    break;
                }
                node = *(char**)&((Struct_1406676f0_probe_node*)node)->unk08;
                if (node == sentinel) break;
            }
        }
    }
    if (ref && _InterlockedExchangeAdd((volatile long*)&((Struct_probe_key*)ref)->unk08[0], -1) == 1)
        release(saved);
    return hit;
}

}
// 14066bfc0
namespace {
struct Msg {
    unsigned type;
    void* p1;
    void* p2;
    unsigned char b;
    unsigned char padb[7];
    unsigned char c;
    unsigned long long rest[11];
};
}
struct Opaque_140667ad0_queue;
namespace {
// Struct_140667b10_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140667b10_b {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* node;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140667b10_b) == 0x10, "Struct_140667b10_b layout");
}
namespace {
struct __declspec(align(8)) Ev88 {
    char b[0x88];
};
}
struct Opaque_140667b50_queue;
struct Opaque_140667b90_queue;
struct Opaque_140667bd0_queue;
// 14066bfc0
namespace {
struct Msg_140667c20 {
    int tag;
    int pad;
    void* p;
    int v;
};
}
namespace {
// Struct_140667f90_source: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140667f90_source {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140667f90_source) == 0x30, "Struct_140667f90_source layout");
}
// 14066bfc0
namespace {
struct Rec140667f90 {  // retail rsp+0x20: type +0, ref +8, amount +0x10, flag +0x18, source +0x20 (task 9, sub_140669920)
    int tag;
    void* p;
    float f;
    unsigned pad14;
    char b;
    void* q;
};
static_assert(offsetof(Rec140667f90, b) == 0x18 && offsetof(Rec140667f90, q) == 0x20, "task 9 record");
// The flag sat at +0x14 and the source at +0x18 until 2026-11-11, so the task read its source from stale stack at +0x20
// and released a ref it never held: a double release -> TESObjectREFR use-after-free (route.txt, guard heap a0-a0;
// the sub_14017ebe0+0xdb handle crash).
}
// 14066bfc0
namespace {
struct Msg_140667ff0 {
    int tag;
    void* obj;
    char flag;
};
}
struct Actor;
struct NiPoint3;
namespace {
// Struct_140668030_ev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140668030_ev {
    unsigned int taskType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int actorHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float damage;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long source;                    // 18  src: GUESS (low)
    float deathForce;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    float directionX;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    float directionY;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    float directionZ;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x7];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_140668030_ev) == 0x50, "Struct_140668030_ev layout");
}
extern "C" bool Actor_GetKillQueued(Actor*);
extern "C" float AIProcess_GetDeathForce(void*);
extern "C" const NiPoint3* AIProcess_GetDeathForceDirection(void*);
extern "C" void sub_140677c70(long long, bool);
struct Opaque_140668230_queue;
namespace {
// Struct_140668380_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668380_refObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668380_refObj) == 0x2C, "Struct_140668380_refObj layout");
}
// 14066bfc0
namespace {
struct TagRec {
    int tag;
    char* ptr;
};
}
struct Opaque_1406683f0_taskQueue;
// 14066bfc0
namespace {
struct Msg_1406683f0 {
    unsigned type;
    void* p1;
    void* p2;
    unsigned d;
    unsigned pad;
    unsigned long long rest[12];
};
}
struct Opaque_140668480_target;
// 14066bfc0
namespace {
struct Msg_140668480 {
    int type;
    int pad;
    void* ref;
    char rest[0x78];
};
}
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
namespace {
struct Msg_1406684c0 {
    unsigned type;
    void* obj;
    unsigned v;
    unsigned pad;
    unsigned char b;
    unsigned long long rest[12];
};
}
namespace {
// Struct_140668580_event: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140668580_event {
    unsigned int messageType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long worldObject;                    // 08  src: GUESS (medium)
    unsigned int filterValue;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140668580_event) == 0x18, "Struct_140668580_event layout");
}
struct Opaque_1406685c0_queue;
namespace {
// Struct_1406687c0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406687c0_refA {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406687c0_refA) == 0x2C, "Struct_1406687c0_refA layout");
}
// Opaque_1406687c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406687c0_self;
// 14066bfc0
namespace {
struct Rec {
    int tag;
    int pad0;
    int a2;
    int pad1;
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    float f0;
    int padf0;
    float f1;
    int padf1;
    float f2;
    int padf2;
    float g0;
    int padg0;
    float g1;
    int padg1;
    float g2;
    int padg2;
    int i9;
    int padi9;
    float f10;
    int padf10;
    char b11;
};
}
struct Opaque_140668970_queue;
struct Opaque_1406689c0_queue;
// 14066bfc0
namespace {
struct Msg_140668a00 {
    int tag;
    char pad0[4];
    void* p;
    void* q;
    char a;
    char pad1[7];
    char b;
};
}
struct Opaque_140668a50_target;
// 14066bfc0
namespace {
struct Msg_140668a50 {
    int type;
    int pad;
    void* ref;
    char rest[0x78];
};
}
// 14066bfc0
struct TagRec_140668ad0 {
    int tag;
    char* p;
};
namespace {
// Struct_140668b10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668b10_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668b10_obj) == 0x2C, "Struct_140668b10_obj layout");
}
// 14066bfc0
namespace {
struct Msg_140668bd0 {
    unsigned type;
    Actor* obj;  // src: GUESS (medium)
    float v0;
    float pad0;
    float v1;
    float pad1;
    float v2;
    float pad2;
    float f;
    float pad3;
    unsigned char c;
    unsigned char padc[7];
    unsigned long long rest[8];
};
}
// sub_140668d10 -- queue a type-0x2d event {0x2d, f, vec3(*v)} via sub_14066bfc0(a1,&ev).
namespace {
// Struct_140668d10_event: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140668d10_event {
    unsigned int taskId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float ripple;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float x;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float y;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float z;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668d10_event) == 0x24, "Struct_140668d10_event layout");
}
// 14066bfc0
namespace {
struct Args {
    int a;
    int b;
    int c;
    int d;
    long long e;
    long long f;
    void* root;  // +0x20: the AddRef'd attach root -- the task releases it (retail stores it; this never did until
        // 2026-11-11, so the task released whatever stale pointer was on the stack, and the root was never released)
};
}
// 14066bfc0
namespace {
struct Task49 {
    int tag;
    int pad;
    Actor* ref;
    char rest[0x88 - 0x10];
};
}
namespace {
// Struct_140669550_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669550_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669550_obj) == 0x2C, "Struct_140669550_obj layout");
}
// 14066bfc0
namespace {
// Record layout as used by the dispatcher: tag at 0, value at 8, kind at 16 (padding in between).
struct Rec59 {
    int a;
    int pad0;
    int b;
    int pad1;
    char c;
};
}
struct Opaque_1406697c0_first;
struct Opaque_1406697c0_second;
struct MemoryManager;
extern "C" void* DAT_143242650;
extern "C" bool sub_14060e990(int);
extern "C" long DAT_1420b6ec0;
extern "C" unsigned DAT_143244170;
extern "C" long _tls_index;
extern "C" void EmptyFunction_6cc40();
extern "C" void* DAT_143242668;
extern "C" unsigned int DAT_143242678;
extern "C" void ClearRefCountedArray_6c880(char* obj /* src: GUESS (low) registration target */, char* fn /* src: GUESS (low) callback address */, bool flag /* src: GUESS (low) flag argument */);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) pointer to the buffer slot */);

// sub_1406675a0  name: TaskQueueInterface::QueueScriptFunctionCall  // src: FO4_PDB (TaskQueueInterface::QueueScriptFunctionCall, grow rv6 G1)
// sub_1406675a0 -- build a type-0x1e message from a variadic arg list and dispatch it with sub_14066bfc0(a, &msg). msg slots (8 bytes each):
// [0]=0x1e,[1]=id,[2]=first vararg obj (refcounted at obj+0x28); then the signature descriptor table row for `id` (DAT_14207ea90 + (id-0x1000)*0x50,
// u16 count @+0x22, entries @+0x28 stride 0x10 with kind @+8) drives unpacking of the REST of the pack (from the second vararg:
// retail's cursor starts at &R8-home and pre-increments before each read) into slots 3..15:
// kinds 1/8 -> dword copy, 2 -> double->float, 4/6 -> pointer (refcount acquired); other kinds are skipped.
// (Retail is a hand-homed pack walk; a real `...` is the closest source form -- behavior identical, stack homing differs.)
void TaskQueueInterface::QueueScriptFunctionCall(int id /* src: GUESS (medium) */, ...) {
    SKD_FN(1406675a0);
    void* a /* src: GUESS (medium) */ = (void*)this;
    unsigned long long msg[16];  // src: GUESS (high) -- 16 eight-byte slots
    va_list ap;  // src: GUESS (high) -- variadic cursor
    va_start(ap, id);
    Struct_1406675a0_obj* obj = (Struct_1406675a0_obj*)(va_arg(ap, char*));  // src: GUESS (medium) -- first refcounted object
    *(unsigned*)&msg[0] = 0x1e;
    *(int*)&msg[1] = id;
    msg[2] = (unsigned long long)obj;
    if (obj != nullptr) _InterlockedIncrement((volatile long*)&obj->refCount);
    Struct_1406675a0_sigRow* sigRow = (Struct_1406675a0_sigRow*)&((Struct_scriptFunctions_el*)scriptFunctions)[(unsigned long long)(unsigned)(id - 0x1000)];  // src: GUESS (high) -- signature row for id
    unsigned long long entryCount = sigRow->entryCount;  // src: GUESS (high) -- entry count
    if (entryCount != 0) {
        s64 msgSlot = 3;  // src: GUESS (high) -- next msg slot
        s64 entryOff = 0;  // src: GUESS (high) -- byte offset into entries
        for (s64 entryIdx = 0; entryIdx < (long long)entryCount; entryIdx++, entryOff += 0x10) {  // src: GUESS (high) -- entry index
            if (msgSlot < 16) {
                int kind = ((Struct_1406675a0_unk28*)((char*)sigRow->parameters + entryOff))->typeId;  // src: GUESS (medium) -- descriptor kind
                if (kind == 1 || kind == 8) {
                    *(unsigned*)&msg[msgSlot] = va_arg(ap, unsigned);
                    msgSlot++;
                } else if (kind == 2) {
                    *(float*)&msg[msgSlot] = (float)va_arg(ap, double);
                    msgSlot++;
                } else if (kind == 4 || kind == 6) {
                    Struct_1406675a0_refObj* refObj = (Struct_1406675a0_refObj*)(va_arg(ap, char*));  // src: GUESS (medium) -- refcounted pointer arg
                    msg[msgSlot] = (unsigned long long)refObj;
                    if (refObj != nullptr) _InterlockedIncrement((volatile long*)&refObj->refCount);
                    msgSlot++;
                }
            }
        }
    }
    TaskQueueInterface_TryQueueTask(a, msg);
}

// sub_1406676b0  name: TaskQueueInterface::QueueWeaponFire  // src: LE_MAP (?QueueWeaponFire@TaskQueueInterface@@QAEXPAVTESObjectWEAP@@PAVTESObjectREFR@@PAVTESBoundObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 9.8)
// sub_1406676b0: builds a {0x1f, a2, a3, a4} record on the stack, AddRefs a3 if non-null, calls sub_14066bfc0(a1, &rec).
// body: MUDCRAB (unmapped/support/Obj6676b0.cpp)
void TaskQueueInterface::QueueWeaponFire(TESObjectWEAP* data /* src: GUESS (low) */, TESObjectREFR* refObj /* src: GUESS (medium) */, TESAmmo* extra /* src: GUESS (low) */) {
    SKD_FN(1406676b0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Rec {
        int tag;
        void* f1;
        void* f2;
        void* f3;
        unsigned char rest[0x60];  // a task record is 0x80 bytes; this task uses no more of it
    };
    Rec rec;  // src: GUESS (medium)
    rec.tag = 0x1f;
    rec.f1 = data;
    rec.f2 = refObj;
    rec.f3 = extra;
    // Record holds a reference to refObj, so bump its refcount (+0x28).
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_1406676f0  name: TaskQueueInterface::QueueCellTransformChildTask  // src: FO4_PDB (?QueueCellTransformChildTask@TaskQueueInterface@@QEAAXPEAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406676f0: under the recursive spin lock (owner DAT_143242660 / count DAT_143242664) and alloc tag 0x59, if
// DAT_1420b64b0 is set: when the refcounted object queuedNode is not already of the "DynamicNode" type (its +0x30 record's
// +0x10 string != DAT_143242690) and is in neither of the two registered-object sets (tables at DAT_1420b64f8 /
// DAT_1420b6528), insert it into the set selected by useAltSet via sub_14066c970. Returns the previous alloc tag.
unsigned TaskQueueInterface::QueueCellTransformChildTask(NiAVObject* queuedNode /* src: GUESS (medium) */, char useAltSet /* src: GUESS (medium) */) {
    SKD_FN(1406676f0);
    unsigned savedTag = tls_memContext;  // src: GUESS (medium)
    tls_memContext = 0x59;
    if (bTaskletCellTransformsUpdate_General) {
        if (TaskQueueInterface_QueueCellTransformChildTask_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&TaskQueueInterface_QueueCellTransformChildTask_guard);
            if (TaskQueueInterface_QueueCellTransformChildTask_guard == -1) {
                BSFixedString_ctor_b0f90(&g_strDynamicNode_2, "DynamicNode");
                crt_atexit(BSFixedString_Release_On_97c80);
                crt_Init_thread_footer(&TaskQueueInterface_QueueCellTransformChildTask_guard);
            }
        }
        // acquire the recursive spin lock
        unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
        _mm_lfence();
        if ((unsigned)g_TaskQueueInterface_QueueCellTransformChildTask_data_2 == tid) {
            _InterlockedIncrement(&g_TaskQueueInterface_QueueCellTransformChildTask_int);
        } else {
            unsigned spins = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 1, 0) != 0) {
                    bool got = false;  // src: GUESS (medium)
                    while (!got) {
                        ++spins;
                        for (unsigned ms = 0;; ms = 1) {  // src: GUESS (medium)
                            Sleep(ms);
                            if (_InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 1, 0) == 0) {
                                got = true;
                                break;
                            }
                            if (spins < 0x2710) break;
                        }
                    }
                }
                _mm_lfence();
            }
            g_TaskQueueInterface_QueueCellTransformChildTask_data_2 = tid;
            _mm_sfence();
        }

        NiAVObject* obj = queuedNode;  // src: GUESS (medium)
        NiNode* rec = nullptr;  // src: GUESS (medium)
        if (queuedNode) {
            _InterlockedIncrement((volatile long*)&queuedNode->_refCount);
            rec = queuedNode->parent;
        }
        if (!rec || rec->name.data != g_strDynamicNode_2) {
            bool found = probe(g_TaskQueueInterface_QueueCellTransformChildTask_data + 0x00, (char*)obj);  // src: GUESS (medium)
            if (!found) {
                found = probe(g_TaskQueueInterface_data, (char*)obj);
                if (!found) {
                    uint64_t outbuf[2];  // src: GUESS (low)
                    Opaque_1406676f0_t* t = (Opaque_1406676f0_t*)(useAltSet ? g_TaskQueueInterface_data : g_TaskQueueInterface_QueueCellTransformChildTask_data);  // src: GUESS (medium)
                    sub_14066c970(t, &obj, &obj, outbuf);
                }
            }
        }
        if (queuedNode && _InterlockedExchangeAdd((volatile long*)&queuedNode->_refCount, -1) == 1)
            release((char*)queuedNode);

        // release the recursive spin lock
        _mm_lfence();
        if ((unsigned)g_TaskQueueInterface_QueueCellTransformChildTask_data_2 == GetCurrentThreadId()) {
            if (g_TaskQueueInterface_QueueCellTransformChildTask_int == 1) {
                g_TaskQueueInterface_QueueCellTransformChildTask_data_2 = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_TaskQueueInterface_QueueCellTransformChildTask_int);
            }
        }
    }
    tls_memContext = savedTag;
    return savedTag;
}

// sub_140667a80  name: TaskQueueInterface::QueueNodeAttach  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140667a80 -- build a type-4 message {obj1 (acquired), obj2 (acquired), b, c} and dispatch via sub_14066bfc0(queue, &msg).
void TaskQueueInterface::QueueNodeAttach(NiAVObject* obj1 /* src: GUESS (low) */, NiNode* obj2 /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */, unsigned char c /* src: GUESS (low) */) {
    SKD_FN(140667a80);
    Struct_140667100* queue /* src: GUESS (low) */ = (Struct_140667100*)this;
    Msg msg;  // src: GUESS (medium)
    msg.c = c;
    msg.type = 4;
    msg.p1 = obj1;
    msg.p2 = obj2;
    msg.b = b;
    // Both objects are referenced by the message, so bump their refcounts (_refCount at +8).
    _InterlockedIncrement((volatile long*)&obj1->_refCount);
    _InterlockedIncrement((volatile long*)&obj2->_refCount);
    TaskQueueInterface_TryQueueTask(queue, &msg);
}

// sub_140667ad0  name: TaskQueueInterface::QueueNodeDetach  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140667ad0 -- if obj: build a kind-5 message record holding a (addref'd) obj and dispatch it
void TaskQueueInterface::QueueNodeDetach(BSFadeNode* obj /* src: GUESS (medium) */) {
    SKD_FN(140667ad0);
    Opaque_140667ad0_queue* queue /* src: GUESS (medium) */ = (Opaque_140667ad0_queue*)this;
    if (obj != 0) {
        struct {
            int kind;
            BSFadeNode* p;
            char pad[0x68];
        } msg;  // src: GUESS (medium)
        msg.kind = 5;
        msg.p = obj;
        // addref: the message holds its own reference to obj until it is consumed
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        TaskQueueInterface_TryQueueTask(queue, &msg);
    }
}

// sub_140667b10  name: TaskQueueInterface::QueueNodeRemoveAllChildren  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TaskQueueInterface::QueueNodeRemoveAllChildren: queues the task 0x3e with a node; TaskUnpackFunc detaches all children of the node for it)
// sub_140667b10 -- post event 0x3e carrying a strong ref to `obj` (refcount at +8) to the dispatcher sub_14066bfc0.
void TaskQueueInterface::QueueNodeRemoveAllChildren(NiNode* obj) {
    SKD_FN(140667b10);
    void* disp = (void*)this;
    if (obj != 0) {
        Ev88 e;
        ((Struct_140667b10_b*)e.b)->type = 0x3e;
        // AddRef the object: the event holds a strong reference until it is consumed
        _InterlockedIncrement((long*)&obj->_refCount);
        ((Struct_140667b10_b*)e.b)->node = obj;
        TaskQueueInterface_TryQueueTask(disp, &e);
    }
}

// sub_140667b50  name: TaskQueueInterface::QueueBiped3DDetach  // src: LE_MAP (?QueueBiped3DDetach@TaskQueueInterface@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.5)
void TaskQueueInterface::QueueBiped3DDetach(int* id /* src: GUESS (medium) */, NiAVObject* refObj /* src: GUESS (medium) */) {
    SKD_FN(140667b50);
    Opaque_140667b50_queue* queue /* src: GUESS (medium) */ = (Opaque_140667b50_queue*)this;
    if (refObj != 0) {
        MSG_UNION(int id; int pad2; char* o;)
        u.m.id = *id;
        u.m.type = 0x38;
        u.m.o = (char*)refObj;
        _InterlockedIncrement((long*)&refObj->_refCount);  // take a reference for the queued message
        TaskQueueInterface_TryQueueTask(queue, &u);
    }
}

// sub_140667b90  name: TaskQueueInterface::QueueBipedAmmoAttach  // src: LE_MAP (?QueueBipedAmmoAttach@TaskQueueInterface@@QAEXPAVTESAmmo@@PAVBipedAnim@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.5)
void TaskQueueInterface::QueueBipedAmmoAttach(TESForm* a /* src: GUESS (low) */, long* b /* src: GUESS (low) */) {
    SKD_FN(140667b90);
    Opaque_140667b90_queue* queue /* src: GUESS (medium) */ = (Opaque_140667b90_queue*)this;
    if (a != 0 && b != 0) {
        MSG_UNION(void* a; long* b;)
        u.m.type = 0x39;
        u.m.a = a;
        u.m.b = b;
        // Message takes its own reference on b before it is posted.
        _InterlockedIncrement(b);
        TaskQueueInterface_TryQueueTask(queue, &u);
    }
}

// sub_140667bd0  name: TaskQueueInterface::QueueBipedTorchAttach  // src: LE_MAP (?QueueBipedTorchAttach@TaskQueueInterface@@QAEXPAVTESObjectLIGH@@PAVBipedAnim@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.3)
void TaskQueueInterface::QueueBipedTorchAttach(TESObjectLIGH* payload /* src: GUESS (medium) */, long* refcounted /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140667bd0);
    Opaque_140667bd0_queue* queue /* src: GUESS (low) */ = (Opaque_140667bd0_queue*)this;
    if (payload != 0 && refcounted != 0) {
        MSG_UNION(void* a; long* b; unsigned char f;)
        u.m.type = 0x3a;
        u.m.a = payload;
        u.m.b = refcounted;
        u.m.f = flag;
        _InterlockedIncrement(refcounted);  // take a reference for the message
        TaskQueueInterface_TryQueueTask(queue, &u);  // sub_14066bfc0 = TaskQueueInterface::TryQueueTask
    }
}

// sub_140667c20  name: TaskQueueInterface::QueueSSNRemoveObject  // src: LE_MAP (?QueueSSNRemoveObject@TaskQueueInterface@@QAEXPAVNiAVObject@@H@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 6.1 above the next one)
void TaskQueueInterface::QueueSSNRemoveObject(BSFadeNode* obj /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(140667c20);
    char* self /* src: GUESS (low) */ = (char*)this;
    if (obj) {
        Msg_140667c20 m;  // src: GUESS (low)
        m.tag = 6;
        m.p = obj;
        m.v = value;
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        TaskQueueInterface_TryQueueTask(self, &m);
    }
}

// sub_140667f90  name: TaskQueueInterface::QueueUpdateDestructibleObject  // src: COMMONLIB (CommonLibSSE-po3)
void TaskQueueInterface::QueueUpdateDestructibleObject(TESObjectREFR* ref /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, void* source__p) {
    SKD_FN(140667f90);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_140667f90_source* source /* src: GUESS (medium) */ = (Struct_140667f90_source*)source__p;
    if (ref) {
        Rec140667f90 r;
        r.q = source;
        r.f = amount;
        r.tag = 9;
        r.p = ref;
        r.b = flag;
        _InterlockedIncrement((volatile long*)&ref->_refCount);
        if (source)
            _InterlockedIncrement((volatile long*)source->refCount);
        TaskQueueInterface_TryQueueTask(self, &r);
    }
}

// sub_140667ff0  name: TaskQueueInterface::QueuePickedUpObjectRemoval  // src: LE_MAP (?QueuePickedUpObjectRemoval@TaskQueueInterface@@QAEXPAVTESObjectREFR@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 7.6 above the next one)
void TaskQueueInterface::QueuePickedUpObjectRemoval(TESObjectREFR* obj /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140667ff0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (obj) {
        Msg_140667ff0 m;  // src: GUESS (high)
        m.tag = 0x3b;
        m.obj = obj;
        m.flag = flag;
        // Hold a reference on obj (+0x28 is its refcount) while the message is queued.
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        TaskQueueInterface_TryQueueTask(self, &m);
    }
}

// sub_140668030  name: TaskQueueInterface::QueueActorKill  // src: FO4_PDB (order: between 140667f90 and 140668270; bytes alike, no other candidate close, callees or strings agree; FO4 size 378, here 262)
// sub_140668030 -- queue a type-10 event for ref `r` (if r non-null and sub_140677c40(r) is false): ev = {10, id=*sub_1402f60c0((TESObjectREFR*)r), f, a4,
// scale (1.0 or sub_1406ff1e0() if r->+0xf8), vec3 from sub_1406ff250(r->+0xf8) when scale != 1, b5, b6}; mark r (sub_140677c70(r,1)); sub_14066bfc0(a1,&ev).
void TaskQueueInterface::QueueActorKill(Actor* actor /* src: GUESS (medium) */, float value /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, unsigned char flag5 /* src: GUESS (low) */, unsigned char flag6 /* src: GUESS (low) */) {
    SKD_FN(140668030);
    if (actor != nullptr && Actor_GetKillQueued(actor) == 0) {
        char ev[0x88];  // src: GUESS (medium) event record passed to sub_14066bfc0
        char tmp[8];  // src: GUESS (low) scratch buffer for sub_1402f60c0
        ((Struct_140668030_ev*)ev)->taskType = 10;
        unsigned* id = actor->GetHandle((unsigned*)tmp);  // src: GUESS (medium) form id pointer
        ((Struct_140668030_ev*)ev)->actorHandle = *id;
        ((Struct_140668030_ev*)ev)->damage = value;
        ((Struct_140668030_ev*)ev)->source = extra;
        float scale;  // src: GUESS (medium) defaults to 1.0 without a process
        if (actor->currentProcess == nullptr)
            scale = 1.0f;
        else
            scale = AIProcess_GetDeathForce(actor->currentProcess);
        ((Struct_140668030_ev*)ev)->deathForce = scale;
        if (scale != 1.0f) {
            float* vec = (float*)AIProcess_GetDeathForceDirection(actor->currentProcess);  // src: GUESS (medium) vec3 source
            ((Struct_140668030_ev*)ev)->directionX = vec[0];
            ((Struct_140668030_ev*)ev)->directionY = vec[1];
            ((Struct_140668030_ev*)ev)->directionZ = vec[2];
        }
        ((Struct_140668030_ev*)ev)->unk40 = flag5;
        ((Struct_140668030_ev*)ev)->unk48 = flag6;
        sub_140677c70((long long)actor, true);  // mark the ref as queued
        TaskQueueInterface_TryQueueTask(((void*)this), ev);
    }
}

// sub_140668230  name: TaskQueueInterface::QueueActorMeleeAttack  // src: LE_MAP (?QueueActorMeleeAttack@TaskQueueInterface@@QAEXPAVActor@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 9.8)
void TaskQueueInterface::QueueActorMeleeAttack(Actor* obj, unsigned char flag1 /* src: GUESS (low) */, unsigned char flag2 /* src: GUESS (low) */) {
    SKD_FN(140668230);
    Opaque_140668230_queue* queue /* src: GUESS (medium) */ = (Opaque_140668230_queue*)this;
    if (obj != 0) {
        MSG_UNION(char* o; unsigned char b1; char p[7]; unsigned char b2;)
        u.m.type = 0xb;
        u.m.o = (char*)obj;
        u.m.b1 = flag1;
        u.m.b2 = flag2;
        // +0x28 is the refcount slot (Actor::_refCount); the message holds one reference.
        _InterlockedIncrement((long*)&obj->_refCount);
        // Queues the message (TaskQueueInterface::TryQueueTask).
        TaskQueueInterface_TryQueueTask(queue, &u);
    }
}

// sub_140668270  name: TaskQueueInterface::QueueActorKnockParalyze  // src: COMMONLIB (CommonLibSSE-po3)
// Null-guarded: build {0xD, a2} record, lock-inc refcount at a2+0x28, forward to sub_14066bfc0.
void TaskQueueInterface::QueueActorKnockParalyze(Actor* arg /* src: GUESS (medium) */) {
    SKD_FN(140668270);
    char* self /* src: GUESS (high) */ = (char*)this;
    if (arg) {
        struct {
            int tag;
            void* ptr;
        } record;  // src: GUESS (medium)
        record.tag = 0xD;
        record.ptr = arg;
        // Refcount bump at arg+0x28 keeps the target alive while the record is queued.
        _InterlockedIncrement((volatile long*)&arg->_refCount);
        TaskQueueInterface_TryQueueTask(self, &record);
    }
}

// sub_1406682b0  name: TaskQueueInterface::QueueActorKnockExplosion  // src: LE_MAP (?QueueActorKnockExplosion@TaskQueueInterface@@QAEXPAVActor@@MMMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 9.2 above the next one)
void TaskQueueInterface::QueueActorKnockExplosion(char* obj /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */, float d /* src: GUESS (low) */) {
    SKD_FN(1406682b0);
    void* queue /* src: GUESS (medium) */ = (void*)this;
    if (obj != 0) {
        MSG_UNION(char* o; float a; float p; float b; float p2; float c; float p3; float d;)
        u.m.c = c;
        u.m.d = d;
        u.m.a = a;
        u.m.b = b;
        u.m.type = 0xc;
        u.m.o = obj;
        // Hold a reference so obj stays alive while the message is queued.
        _InterlockedIncrement((long*)(obj + 0x28));
        TaskQueueInterface_TryQueueTask(queue, &u);
    }
}

// sub_140668380  name: TaskQueueInterface::QueueGetUpFromKnock  // src: LE_MAP (?QueueGetUpFromKnock@TaskQueueInterface@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.3)
// Stack-builds {tag=0xF, ptr=a2}, lock-increments a2->+0x28 refcount, calls sub_14066bfc0(a1, &rec).
void TaskQueueInterface::QueueGetUpFromKnock(void* refObj__p) {
    SKD_FN(140668380);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_140668380_refObj* refObj /* src: GUESS (medium) */ = (Struct_140668380_refObj*)refObj__p;
    TagRec rec;  // src: GUESS (high) local record passed by address
    rec.tag = 0xF;
    rec.ptr = (char*)refObj;
    // refcount at +0x28 is bumped atomically before the record is handed off
    _InterlockedIncrement((volatile long*)&refObj->refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_1406683f0  name: TaskQueueInterface::QueueHavokAdd  // src: LE_MAP (?QueueHavokAdd@TaskQueueInterface@@QAEXPAVNiAVObject@@PAVbhkWorld@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 10.6)
// sub_1406683f0 -- if p1: acquire p1 (and p2 if set), build a type-0x12 message {p1, p2, d} and dispatch via sub_14066bfc0(a, &msg).
void TaskQueueInterface::QueueHavokAdd(BSFadeNode* target /* src: GUESS (medium) */, bhkWorld* extra /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1406683f0);
    Opaque_1406683f0_taskQueue* taskQueue /* src: GUESS (low) */ = (Opaque_1406683f0_taskQueue*)this;
    if (target != nullptr) {
        // Refcount bump on each referenced object (_refCount) before the message is queued.
        _InterlockedIncrement((volatile long*)&target->_refCount);
        if (extra != nullptr) _InterlockedIncrement((volatile long*)&extra->_refCount);
        Msg_1406683f0 msg;  // src: GUESS (medium)
        msg.type = 0x12;
        msg.p1 = target;
        msg.p2 = extra;
        msg.d = flags;
        TaskQueueInterface_TryQueueTask(taskQueue, &msg);
    }
}

// sub_140668480  name: TaskQueueInterface::QueueHavokRemove  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TaskQueueInterface::QueueHavokRemove: queues the task 0x13 with a node; TaskUnpackFunc calls bhkWorld::RemoveObjects on it)
// sub_140668480 -- builds a 0x88-byte message {type=0x13, ref=obj} (bumping the refcount at
// obj+8 atomically) and dispatches it with sub_14066bfc0(target, &msg). No-op when obj is null.
void TaskQueueInterface::QueueHavokRemove(BSFadeNode* obj /* src: GUESS (medium) */) {
    SKD_FN(140668480);
    Opaque_140668480_target* target /* src: GUESS (medium) */ = (Opaque_140668480_target*)this;
    if (obj) {
        // refcount at +0x08 of the object, bumped atomically before the message takes a reference
        _InterlockedIncrement((long*)&obj->_refCount);
        Msg_140668480 m;  // src: GUESS (medium)
        m.type = 0x13;
        m.ref = obj;
        TaskQueueInterface_TryQueueTask(target, &m);
    }
}

// sub_1406684c0  name: TaskQueueInterface::QueueHavokMotionChange  // src: LE_MAP (?QueueHavokMotionChange@TaskQueueInterface@@QAEXPAVNiAVObject@@H_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 5.5)
// sub_1406684c0 -- build a 0x22 message {refobj(+8 refcount incremented), u32, u8} and dispatch via sub_14066bfc0.
void TaskQueueInterface::QueueHavokMotionChange(BSFadeNode* refObj /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406684c0);
    Struct_140667100* queue /* src: GUESS (medium) */ = (Struct_140667100*)this;
    if (refObj != nullptr) {
        // _refCount (+8) is bumped so the referenced object stays alive while the message is queued
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
        Msg_1406684c0 msg;  // src: GUESS (low)
        msg.type = 0x22;
        msg.obj = refObj;
        msg.v = value;
        msg.b = flag;
        TaskQueueInterface_TryQueueTask(queue, &msg);
    }
}

// sub_140668580  name: TaskQueueInterface::QueueHavokCollisionFilterChange  // src: LE_MAP (?QueueHavokCollisionFilterChange@TaskQueueInterface@@QAEXPAVbhkWorldObject@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 4.4 above the next one)
// sub_140668580 -- queue a type-0x25 event {0x25, obj (AddRef'd), value} via sub_14066bfc0(a1,&ev) if obj non-null.
void TaskQueueInterface::QueueHavokCollisionFilterChange(bhkWorldObject* obj /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) {
    SKD_FN(140668580);
    void* queue /* src: GUESS (medium) */ = (void*)this;
    char event[0x88];  // src: GUESS (high)
    if (obj != nullptr) {
        // AddRef the object before it is stored in the event.
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        ((Struct_140668580_event*)event)->worldObject = (long long)obj;
        ((Struct_140668580_event*)event)->messageType = 0x25;
        ((Struct_140668580_event*)event)->filterValue = value;
        TaskQueueInterface_TryQueueTask(queue, event);
    }
}

// sub_1406685c0  name: TaskQueueInterface::QueueHavokCollisionLayerGroupChange  // src: LE_MAP (?QueueHavokCollisionLayerGroupChange@TaskQueueInterface@@QAEXPAVNiAVObject@@W4COL_LAYER@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.5)
// sub_1406685c0 -- post event {type 0x26, obj (AddRef'd), collisionLayer, collisionGroup} via sub_14066bfc0
void TaskQueueInterface::QueueHavokCollisionLayerGroupChange(BSFadeNode* obj /* src: GUESS (medium) refcounted at +8 */, int collisionLayer /* src: GUESS (low) */, int collisionGroup /* src: GUESS (low) */) {
    SKD_FN(1406685c0);
    Opaque_1406685c0_queue* queue /* src: GUESS (low) */ = (Opaque_1406685c0_queue*)this;
    struct {
        int type;
        int _p0;
        void* obj;
        int p3;
        int _p1;
        int p4;
        int _p2;
        char pad[0x60];
    } event;  // src: GUESS (medium) event payload
    if (obj) {
        // take a reference on obj for the event's lifetime
        _InterlockedIncrement((long*)&obj->_refCount);
        event.type = 0x26;
        event.obj = obj;
        event.p3 = collisionLayer;
        event.p4 = collisionGroup;
        TaskQueueInterface_TryQueueTask(queue, &event);
    }
}

// sub_1406687c0  name: TaskQueueInterface::QueueHavokConstrainObjectsAndAdd  // src: LE_MAP (?QueueHavokConstrainObjectsAndAdd@TaskQueueInterface@@QAEXHPAVTESObjectREFR@@0PAVNiAVObject@@1ABVNiPoint3@@2IM_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406687c0: pack 11 args into a record, bump 4 refcounts, call sub_14066bfc0(self, &rec).
void TaskQueueInterface::QueueHavokConstrainObjectsAndAdd(int flags /* src: GUESS (low) */, void* refA__p, TESObjectREFR* refB /* src: GUESS (low) */, NiAVObject* refC /* src: GUESS (low) */, NiAVObject* refD /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */, int count /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char mode /* src: GUESS (low) */) {
    SKD_FN(1406687c0);
    Opaque_1406687c0_self* self /* src: GUESS (high) */ = (Opaque_1406687c0_self*)this;
    Struct_1406687c0_refA* refA /* src: GUESS (low) */ = (Struct_1406687c0_refA*)refA__p;
    Rec r;
    r.tag = 0x4D;
    r.a2 = flags;
    r.p0 = refA;
    r.p1 = refB;
    r.p2 = refC;
    r.p3 = refD;
    r.f0 = pos[0];
    r.f1 = pos[1];
    r.f2 = pos[2];
    r.g0 = dir[0];
    r.g1 = dir[1];
    r.g2 = dir[2];
    r.i9 = count;
    r.f10 = scale;
    r.b11 = mode;
    // record holds references; bump refcounts before the call
    if (refA) _InterlockedIncrement((volatile long*)&refA->refCount);
    if (refB) _InterlockedIncrement((volatile long*)&refB->_refCount);
    if (refC) _InterlockedIncrement((volatile long*)&refC->_refCount);
    if (refD) _InterlockedIncrement((volatile long*)&refD->_refCount);
    TaskQueueInterface_TryQueueTask(self, &r);
}

// sub_140668970  name: TaskQueueInterface::QueueAttachWeapon  // src: LE_MAP (?QueueAttachWeapon@TaskQueueInterface@@QAEXPAVActor@@PAVTESObjectWEAP@@_N2@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 7.6)
// sub_140668970 -- post event {type 0x15, obj, weaponForm, p4(byte), p5(byte)}; AddRef obj (rc at +0x28)
void TaskQueueInterface::QueueAttachWeapon(Character* obj /* src: GUESS (medium) */, TESObjectWEAP* weaponForm /* src: GUESS (low) */, unsigned char p4 /* src: GUESS (low) */, unsigned char p5 /* src: GUESS (low) */) {
    SKD_FN(140668970);
    Opaque_140668970_queue* queue /* src: GUESS (medium) */ = (Opaque_140668970_queue*)this;
    struct {
        int type;
        int _p;
        void* obj;
        void* p3;
        unsigned char p4;
        char _q[7];
        unsigned char p5;
        char pad[0x67];
    } ev;
    ev.p5 = p5;
    ev.type = 0x15;
    ev.obj = obj;
    ev.p3 = weaponForm;
    ev.p4 = p4;
    // take a reference on the posted object (refcount at +0x28) while the event holds it
    if (obj) _InterlockedIncrement((long*)&obj->_refCount);
    TaskQueueInterface_TryQueueTask(queue, &ev);
}

// sub_1406689c0  name: TaskQueueInterface::QueueRemoveWeapon  // src: LE_MAP (?QueueRemoveWeapon@TaskQueueInterface@@QAEXPAVActor@@PAVTESObjectWEAP@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 6.3 above the next one)
void TaskQueueInterface::QueueRemoveWeapon(Actor* refObj /* src: GUESS (medium) */, TESObjectWEAP* arg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406689c0);
    Opaque_1406689c0_queue* queue /* src: GUESS (medium) */ = (Opaque_1406689c0_queue*)this;
    MSG_UNION(char* o; void* a; unsigned char f;)
    u.m.type = 0x16;
    u.m.o = (char*)refObj;
    u.m.a = arg;
    u.m.f = flag;
    // take a reference on the payload object before it is queued
    if (refObj) _InterlockedIncrement((long*)&refObj->_refCount);
    TaskQueueInterface_TryQueueTask(queue, &u);
}

// sub_140668a00  name: TaskQueueInterface::QueueReparentWeapon  // src: LE_MAP (?QueueReparentWeapon@TaskQueueInterface@@QAEXPAVActor@@PAVTESObjectWEAP@@_N2@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 8.0)
void TaskQueueInterface::QueueReparentWeapon(Actor* actor /* src: GUESS (medium) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(140668a00);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (actor) {
        if (weapon) {
            Msg_140668a00 msg;  // src: GUESS (medium)
            msg.b = flagB;
            msg.tag = 0x17;
            msg.p = actor;
            msg.q = weapon;
            msg.a = flagA;
            // reference count bump on actor before handing the message off
            _InterlockedIncrement((volatile long*)(&actor->_refCount));
            ((void (*)(void* self /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */))TaskQueueInterface_TryQueueTask)(self, &msg);
            return;
        }
    }
}

// sub_140668a50  name: TaskQueueInterface::QueueSet3DNull  // src: LE_MAP (?QueueSet3DNull@TaskQueueInterface@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.2)
// sub_140668a50 -- builds a 0x88-byte message {type=0x18, ref=obj} (bumping the refcount at
// obj+0x28 atomically when non-null) and dispatches it with sub_14066bfc0(target, &msg).
void TaskQueueInterface::QueueSet3DNull(TESObjectREFR* refObj /* src: GUESS (medium) */) {
    SKD_FN(140668a50);
    Opaque_140668a50_target* target /* src: GUESS (low) */ = (Opaque_140668a50_target*)this;
    Msg_140668a50 msg;  // src: GUESS (medium)
    msg.type = 0x18;
    msg.ref = refObj;
    // Take a reference on the object before the message holds it.
    if (refObj) _InterlockedIncrement((long*)&refObj->_refCount);
    TaskQueueInterface_TryQueueTask(target, &msg);
}

// sub_140668ad0  name: TaskQueueInterface::QueueObstacleDoorOpen  // src: LE_MAP (?QueueObstacleDoorOpen@TaskQueueInterface@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.0)
void TaskQueueInterface::QueueObstacleDoorOpen(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(140668ad0);
    char* self = (char*)this;
    TagRec_140668ad0 rec;  // src: GUESS (medium)
    rec.tag = 0x1A;
    rec.p = (char*)obj;
    // Take a reference on obj (refcount at +0x28) before handing the record off.
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140668b10  name: TaskQueueInterface::QueueObstacleDoorClose  // src: LE_MAP (?QueueObstacleDoorClose@TaskQueueInterface@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.0)
void TaskQueueInterface::QueueObstacleDoorClose(void* obj__p) {
    SKD_FN(140668b10);
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_140668b10_obj* obj /* src: GUESS (high) */ = (Struct_140668b10_obj*)obj__p;
    struct Rec {
        int tag;
        int pad;
        char* obj; /* src: GUESS (medium) */
    };
    Rec rec;  // src: GUESS (medium)
    rec.tag = 0x1b;
    rec.obj = (char*)obj;
    // Take a reference on the object before handing the record off.
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140668bd0  name: TaskQueueInterface::QueueActorSetPosition  // src: LE_MAP (?QueueActorSetPosition@TaskQueueInterface@@QAEXPAVActor@@ABVNiPoint3@@M_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 10.7)
// sub_140668bd0 -- build a type-0x20 message {obj (rc@+0x28 acquired), vec3 *v, float f, byte c} and dispatch via sub_14066bfc0(a, &msg).
void TaskQueueInterface::QueueActorSetPosition(Actor* refObj /* src: GUESS (medium) */, float* vec /* src: GUESS (medium) */, float value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140668bd0);
    Struct_140667100* handler /* src: GUESS (low) */ = (Struct_140667100*)this;
    Msg_140668bd0 msg;  // src: GUESS (medium)
    msg.v0 = vec[0];
    msg.v1 = vec[1];
    msg.v2 = vec[2];
    msg.f = value;
    msg.type = 0x20;
    msg.obj = refObj;
    msg.c = flag;
    // refObj is ref-counted at +0x28; the message holds its own reference.
    if (refObj != nullptr) _InterlockedIncrement((volatile long*)&refObj->_refCount);
    TaskQueueInterface_TryQueueTask(handler, &msg);
}

// sub_140668cc0  name: TaskQueueInterface::QueueWaterSplashEffects  // src: LE_MAP (?QueueWaterSplashEffects@TaskQueueInterface@@QAEXMABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.1)
// sub_140668cc0: build 0x2c-tagged float record {a2, v[0..2]} on stack and call sub_14066bfc0(self, rec)
void TaskQueueInterface::QueueWaterSplashEffects(float value /* src: GUESS (medium) */, float* vec /* src: GUESS (medium) */) {
    SKD_FN(140668cc0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    unsigned record[34];  // src: GUESS (low)
    // record[0] is the 0x2C tag; the float payload sits in the slots after it
    *(float*)&record[4] = vec[0];
    *(float*)&record[2] = value;
    *(float*)&record[8] = vec[2];
    *(float*)&record[6] = vec[1];
    record[0] = 0x2C;
    ((void (*)(void* self /* src: GUESS (medium) */, void* rec /* src: GUESS (medium) */))TaskQueueInterface_TryQueueTask)(self, record);
}

// sub_140668d10  name: TaskQueueInterface::QueueAddRipple  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140668d10 -- queue a type-0x2d event {0x2d, f, vec3(*v)} via sub_14066bfc0(a1,&ev).
void TaskQueueInterface::QueueAddRipple(float ripple /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */) {
    SKD_FN(140668d10);
    void* taskQueue /* src: GUESS (medium) */ = (void*)this;
    char event[0x88];  // src: GUESS (medium)
    float x = pos[0];  // src: GUESS (medium)
    ((Struct_140668d10_event*)event)->x = x;
    float z = pos[2];  // src: GUESS (medium)
    ((Struct_140668d10_event*)event)->ripple = ripple;
    float y = pos[1];  // src: GUESS (medium)
    ((Struct_140668d10_event*)event)->z = z;
    ((Struct_140668d10_event*)event)->y = y;
    ((Struct_140668d10_event*)event)->taskId = 0x2d;  // event type 0x2d
    TaskQueueInterface_TryQueueTask(taskQueue, event);
}

namespace {
// the task record for clearing a shader reference effect: 0x78 bytes on the stack, like the original's record
struct ClearEffectArgs_1406690a0 {
    int a;                        // 00
    unsigned char _pad_4[0x4];    // 04
    int c;                        // 08
    unsigned char _pad_C[0x4];    // 0C
    long long e;                  // 10
    long long f;                  // 18
    void* root;                   // 20: the AddRef'd attach root
    unsigned char _pad_28[0x50];  // 28
};
}

// sub_1406690a0  name: TaskQueueInterface::QueueClearShaderReferenceEffect  // src: LE_MAP (?QueueClearShaderReferenceEffect@TaskQueueInterface@@QAEXPAVShaderReferenceEffect@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.3)
// body: MUDCRAB (unmapped/support/Obj6690a0.cpp)
void TaskQueueInterface::QueueClearShaderReferenceEffect(ShaderReferenceEffect* effect /* src: GUESS (high) */) {
    SKD_FN(1406690a0);
    char* task /* src: GUESS (low) */ = (char*)this;
    ClearEffectArgs_1406690a0 args;  // src: GUESS (medium)
    args.c = effect->target;
    args.e = (long long)effect->effectShaderData;
    args.f = (long long)effect->effectData;
    args.a = 0x3f;
    NiAVObject* attachRoot = (*(ShaderReferenceEffect_vtbl**)(effect))->GetAttachRoot(effect);  // src: GUESS (low)
    if (attachRoot)
        _InterlockedIncrement((volatile long*)&attachRoot->_refCount);
    args.root = attachRoot;
    TaskQueueInterface_TryQueueTask(task, &args);
}

// sub_1406691b0  name: TaskQueueInterface::QueueActorSetFlyState  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TaskQueueInterface::QueueActorSetFlyState: queues the task 0x43 with an actor and a fly state; the handlers for landing, hovering and perching call it with 3, 4 and 5)
// sub_1406691b0: build {0x43, a2, a3} on stack, interlocked-inc a2->rc (if non-null), call sub_14066bfc0(a1, &rec)
void TaskQueueInterface::QueueActorSetFlyState(Actor* obj /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    SKD_FN(1406691b0);
    char* self /* src: GUESS (low) */ = (char*)this;
    struct Rec {
        int tag;
        void* ptr;
        int val;
    };
    Rec rec;  // src: GUESS (medium)
    rec.tag = 0x43;
    rec.ptr = obj;
    rec.val = value;
    // refcount at +0x28 is bumped only when the pointer is non-null
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140669250  name: TaskQueueInterface::QueueMenuTextureDegrade  // src: LE_MAP (?QueueMenuTextureDegrade@TaskQueueInterface@@QAEXII@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.4 above the next one)
void TaskQueueInterface::QueueMenuTextureDegrade(int messageType /* src: GUESS (low) */, int payloadId /* src: GUESS (low) */) {
    SKD_FN(140669250);
    char* self = (char*)this;
    int packet[34];  // src: GUESS (low) packed message buffer passed to sub_14066bfc0
    packet[0] = 0x47;  // message id
    packet[2] = messageType;
    packet[4] = payloadId;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, packet);
}

// sub_1406692d0  name: TaskQueueInterface::QueueAddRagdollToWorld  // src: LE_MAP (?QueueAddRagdollToWorld@TaskQueueInterface@@QAEXPAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.9 above the next one)
void TaskQueueInterface::QueueAddRagdollToWorld(Actor* ref /* src: GUESS (medium) */) {
    SKD_FN(1406692d0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Task49 rec;
    rec.tag = 0x49;
    rec.ref = ref;
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140669550  name: TaskQueueInterface::QueueSendRaceSwitchComplete  // src: LE_MAP (?QueueSendRaceSwitchComplete@TaskQueueInterface@@QAEXPAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 5.9 above the next one)
void TaskQueueInterface::QueueSendRaceSwitchComplete(void* obj__p) {
    SKD_FN(140669550);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_140669550_obj* obj /* src: GUESS (medium) */ = (Struct_140669550_obj*)obj__p;
    struct Arg {
        int tag;  // 0x59 marks this message type for the receiver
        char* ptr;
    };
    Arg msg;  // src: GUESS (medium)
    msg.tag = 0x59;
    msg.ptr = (char*)obj;
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->refCount);
    TaskQueueInterface_TryQueueTask(self, &msg);
}

// sub_140669590  name: TaskQueueInterface::QueueUpdateActorInWater  // src: LE_MAP (?QueueUpdateActorInWater@TaskQueueInterface@@QAEXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 5.7 above the next one)
// sub_140669590: builds local record {0x5a, *a2, a3} and calls sub_14066bfc0(self, &rec)
void TaskQueueInterface::QueueUpdateActorInWater(int* valuePtr /* src: GUESS (low) */, char kind /* src: GUESS (low) */) {
    SKD_FN(140669590);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int value = *valuePtr;  // src: GUESS (medium)
    Rec59 rec;  // src: GUESS (medium)
    rec.a = 0x5A;
    rec.b = value;
    rec.c = kind;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, &rec);
}

// sub_1406695d0  name: TaskQueueInterface::QueueActorDisarm  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406695d0: builds a 34-dword stack record {0x5B, _, *a2, _, *a3, ...} and forwards it to sub_14066bfc0.
void TaskQueueInterface::QueueActorDisarm(unsigned int* actorId /* src: GUESS (low) */, unsigned int* targetId /* src: GUESS (low) */) {
    SKD_FN(1406695d0);
    Struct_140667100* self /* src: GUESS (medium) */ = (Struct_140667100*)this;
    unsigned int record[34];  // src: GUESS (medium) task record passed to the queue
    record[2] = *actorId;
    record[4] = *targetId;
    record[0] = 0x5B;
    TaskQueueInterface_TryQueueTask(self, record);
}

// sub_1406697c0  name: TaskQueueInterface::Instantiate  // src: LE_MAP (?Instantiate@TaskQueueInterface@@SAXAAVBSPackedTaskQueue@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Init-once 24-byte record {a1, a2, a1} from the MM heap; publishes ptr to DAT_143242650.
// static
Struct_140667100* TaskQueueInterface::Instantiate(void* first__p, void* second__p) {
    SKD_FN(1406697c0);
    Opaque_1406697c0_first* first /* src: GUESS (low) */ = (Opaque_1406697c0_first*)first__p;
    Opaque_1406697c0_second* second /* src: GUESS (low) */ = (Opaque_1406697c0_second*)second__p;
    // Run the one-time MM init unless the once-flag is already set to 2.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140667100* record = (Struct_140667100*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (record) {
        record->primaryQueue = first;
        record->secondaryQueue = second;
        record->currentQueue = first;
        TaskQueueInterface_pInstance = record;
    } else {
        TaskQueueInterface_pInstance = 0;
    }
    return record;  // src: GUESS (low)
}

// sub_1406e49e0  name: TaskQueueInterface::ShouldUseTaskQueue  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406e49e0 -- per-thread bit-mask check: if (!sub_14060e990(1)) return false;
// m = tls mask (module-TLS +0x688); if (!m) { m = 1 << (InterlockedIncrement(&DAT_1420b6ec0) & 31); tls = m; }
// return (DAT_143244170 & ~m) != 0;
// static
bool TaskQueueInterface::ShouldUseTaskQueue() {
    SKD_FN(1406e49e0);
    if (!sub_14060e990(1))
        return false;
    // the mask lives at module-TLS +0x688 of the REAL TLS block (a private thread_local was never the retail slot)
    unsigned* p = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8) + 0x688);
    unsigned m = *p;
    if (m == 0) {
        m = 1u << _InterlockedIncrement(&g_JobListManager_data);
        *p = m;
    }
    if ((g_JobListManager_index & ~m) == 0)
        return false;
    return true;
}

// sub_140669850  name: TaskQueueInterface::Shutdown  // src: GUESS (confidence: medium) (registers two entries, releases refcounted array elements, clears holder, frees global buffer)
// static
void TaskQueueInterface::Shutdown() {
    SKD_FN(140669850);
    ClearRefCountedArray_6c880(g_TaskQueueInterface_QueueCellTransformChildTask_data, ((char*)&EmptyFunction_6cc40), true);
    ClearRefCountedArray_6c880(g_TaskQueueInterface_data, ((char*)&EmptyFunction_6cc40), true);
    char** entries = (char**)g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator;  // src: GUESS (medium) refcounted object array
    if (entries) {
        if (g_TaskQueueInterface_Shutdown_BSTArrayBase) {
            unsigned int remaining = g_TaskQueueInterface_Shutdown_BSTArrayBase;  // src: GUESS (medium) element count
            do {
                NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium) refcounted element
                // release the element; the last reference frees it through vtable slot 1
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator);
        g_TaskQueueInterface_Shutdown_BSTArrayBase = 0;
    }
    if (TaskQueueInterface_pInstance)
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(TaskQueueInterface_pInstance, 0x18);
    TaskQueueInterface_pInstance = 0;
}
