// TaskQueueInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaskQueueInterface.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TaskQueueInterface.cpp.
#include "types/TaskQueueInterface.h"
#include <intrin.h>
#include <windows.h>
#include "types/Actor.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/ValueModifierEffect.h"
#include "types/SpawnHazardEffect.h"
#include "types/ActorState.h"
#include "types/IAIWorldLocation.h"
#include "types/TESObjectREFR.h"
#include "types/BSFadeNode.h"
#include "types/bhkWorld.h"
#include "types/SpellItem.h"
#include "global_names.h"  // global names
#include "types/BSTempEffect.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "types/Character.h"
#include "types/BGSPerk.h"
#include "skd_ints.h"
#include "types/BSGeometry.h"
#include "types/BGSTextureSet.h"
namespace {
// Struct_140667a50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140667a50_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140667a50_obj) == 0xC, "Struct_140667a50_obj layout");
}
// 14066bfc0
namespace {
struct Rec {
    int tag;  // src: GUESS (medium)
    char* obj;  // src: GUESS (medium)
    char pad[0x78];
};
}
struct Opaque_140667d80_payload;
struct Opaque_140667d80_queue;
extern "C" void* HitData_ctor(void*, const void*);  // 1407ef890
namespace {
struct Obj90 {
    char b[0x90];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __declspec(noinline) Obj90(void* a) { HitData_ctor(this, a); }
};
}
struct Opaque_140667f10_q;
// 14066bfc0
namespace {
struct Rec140667f50 {
    int kind;  // src: GUESS (low)
    void* payload;  // src: GUESS (low)
};
}
// 14066bfc0
namespace {
struct Rec_1406681b0 {
    unsigned tag;
    unsigned pad0;
    int val;
    unsigned pad1;
    void* p;
};
}
struct Opaque_140668350_queue;
// 14066bfc0
namespace {
struct Msg19 {
    int type;
    long long obj;
    char rest[0x70];
};
}
// 14066bfc0
namespace {
struct Arg140668440 {
    int v;
    void* p;
};
}
namespace {
// Struct_140668540_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668540_refCounted {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668540_refCounted) == 0xC, "Struct_140668540_refCounted layout");
}
// 14066bfc0
namespace {
struct Msg {
    int tag;
    void* obj;
    int val;
};
}
// 14066bfc0
namespace {
struct Req {
    int tag;
    int pad0;
    void* p;
    int a;
    int pad1;
    int b;
};
}
namespace {
// Struct_140668640_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668640_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668640_obj) == 0xC, "Struct_140668640_obj layout");
}
// Opaque_140668640_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140668640_self;
struct Opaque_140668680_queue;
namespace {
// Struct_140668730_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140668730_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140668730_refObj) == 0x10, "Struct_140668730_refObj layout");
}
// Opaque_140668730_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140668730_refObj;
// 14066bfc0
namespace {
struct ArgRec {
    int v;
    char pad0[4];
    void* p;
    char b;
    char pad1[7];
    char c;
    char pad2[7];
    char d;
};
}
// 14066bfc0
namespace {
struct Rec_1406688b0 {
    int tag;
    Actor* owner;
    char flag;
};
}
namespace {
// Struct_1406688f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406688f0_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406688f0_obj) == 0xC, "Struct_1406688f0_obj layout");
}
struct Opaque_140668930_q;
namespace {
// Struct_140668a90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668a90_refObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668a90_refObj) == 0x2C, "Struct_140668a90_refObj layout");
}
// 14066bfc0
namespace {
struct Rec_140668b50 {
    int tag;
    void* p;
};
}
// 14066bfc0
namespace {
struct Rec_140668d60 {
    int tag;
    char pad0[4];
    void* p;
    char b1;
    char pad1[7];
    char b2;
};
}
namespace {
// Struct_140668e20_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668e20_refObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668e20_refObj) == 0x2C, "Struct_140668e20_refObj layout");
}
// 14066bfc0
namespace {
struct Tmp88 {
    int tag;
    char pad[4];
    char* p;
    char rest[0x78];
};
}
// 14066bfc0
namespace {
struct DispatchArgs {
    int tag;
    long long p;
    long long q;
};
}
struct Opaque_140668f20_queue;
// 14066bfc0
namespace {
struct Rec_140669010 {
    int tag;
    int pad0;
    int val;
    int pad1;
    void* p;
};
}
extern "C" unsigned* BSPointerHandleManager_TESObjectREFR_CreateHandle(unsigned* out, TESObjectREFR* ref);  // 1405c8a80
extern "C" int DAT_14219e55c;
struct Opaque_140669220_self;
// 14066bfc0
namespace {
struct Rec_140669220 {
    int code;
    int pad4;
    char flag;
    char pad[0x77];
};
}
// flag at +8 like retail (task 0x45); it sat at +4 until 2026-11-11
static_assert(sizeof(Rec_140669220) == 0x80, "task record");
namespace {
// Struct_140669280_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669280_refA {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669280_refA) == 0x2C, "Struct_140669280_refA layout");
}
namespace {
// Struct_140669280_refB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669280_refB {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669280_refB) == 0xC, "Struct_140669280_refB layout");
}
// 14066bfc0
namespace {
struct Frame {
    int v;
    int pad4;
    char c;  // retail [rsp+0x28] = rec+8 (the task reads the flag at +8)
    char pad[0x88 - 8 - 1];
};
}
// 14066bfc0
namespace {
struct TagArg {
    int tag;
    void* obj;
};
}
// 14066bfc0
namespace {
struct Frame88 {
    int tag;  // src: GUESS (low)
    char pad0[4];
    void* payload;  // src: GUESS (low)
    char rest[0x78];
};

}
namespace {
// Struct_1406693a0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406693a0_refCounted {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406693a0_refCounted) == 0xC, "Struct_1406693a0_refCounted layout");
}
// sub_140669450 -- queue task 0x57: record {+0 tag 0x57, +8 b} (retail [rsp+0x20] tag, [rsp+0x28] b, 0x88-byte frame);
// sub_14066bfc0(a, rec).
// sub_14066bfc0 is TaskQueueInterface::TryQueueTask (known name, comment only).
struct Opaque_140669450_queue;
// Opaque_140669770_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669770_extra;
// 14066bfc0
namespace {
struct Rec_140669770 {
    int tag;
    void* p1;
    void* p2;
    void* p3;
    int v;
    char rest[0x5c];  // the record is 0x80 bytes; the tail is not used here
};
}

// sub_140667a50  name: TaskQueueInterface::QueueReferenceUpdate  // src: GUESS (confidence: low) (builds tagged record {3, obj}, refcount-increments obj+8, forwards to a dispatcher; caller is Update)
void TaskQueueInterface::QueueReferenceUpdate(void* obj__p) {
    SKD_FN(140667a50);
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_140667a50_obj* obj /* src: GUESS (medium) */ = (Struct_140667a50_obj*)obj__p;
    Rec record;  // src: GUESS (medium)
    record.tag = 3;
    record.obj = (char*)obj;
    _InterlockedIncrement((volatile long*)&obj->refCount);
    TaskQueueInterface_TryQueueTask(self, &record);
}

// sub_140667d80  name: TaskQueueInterface::QueueRefcountedTask  // src: GUESS (confidence: medium) (builds a type-0x10 message, bumps obj refcount at +0x28, wraps payload in new Obj90, posts to queue)
void TaskQueueInterface::QueueRefcountedTask(Actor* obj /* src: GUESS (low) */, void* payload__p) {
    SKD_FN(140667d80);
    Opaque_140667d80_queue* queue /* src: GUESS (low) */ = (Opaque_140667d80_queue*)this;
    Opaque_140667d80_payload* payload /* src: GUESS (low) */ = (Opaque_140667d80_payload*)payload__p;
    AutoMemContext tag(MC_AI_COMBAT);
    MSG_UNION(char* o; void* n;)
    u.m.type = 0x10;
    u.m.o = (char*)obj;
    // obj gets a refcount bump at +0x28 (Actor::_refCount) before the message is sent
    if (obj) _InterlockedIncrement((long*)&obj->_refCount);
    u.m.n = new Obj90(payload);
    TaskQueueInterface_TryQueueTask(queue, &u);
}

// sub_140667f10  name: TaskQueueInterface::PostPointerMessage  // src: GUESS (confidence: medium) (null-checks pointer, builds message union with type 0x11, forwards to queue post call)
// post message 0x11 {a}.
void TaskQueueInterface::PostPointerMessage(ValueModifierEffect* a) {
    SKD_FN(140667f10);
    Opaque_140667f10_q* q = (Opaque_140667f10_q*)this;
    if (a != 0) {
        MSG_UNION(void* a;)
        u.m.a = a;
        u.m.type = 0x11;
        TaskQueueInterface_TryQueueTask(q, &u);
    }
}

// sub_140667f50  name: TaskQueueInterface::QueueTaskRecord  // src: GUESS (confidence: medium) (builds a {kind 0x42, payload} record when arg is non-null and forwards it to sub_14066bfc0 on self)
// sub_140667f50: if arg non-null, pass {0x42, arg} record to sub_14066bfc0(self, &rec).
void TaskQueueInterface::QueueTaskRecord(SpawnHazardEffect* arg /* src: GUESS (high) */) {
    SKD_FN(140667f50);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (arg) {
        Rec140667f50 rec;  // src: GUESS (medium)
        rec.payload = arg;
        rec.kind = 0x42;
        ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, &rec);
    }
}

// sub_140668140  name: TaskQueueInterface::QueueCommand  // src: GUESS (confidence: low) (builds a 34-int message with opcode 0x51 and forwards it to sub_14066bfc0)
// sub_140668140: stores 0x51 into a 34-int local and forwards (self, &local) to sub_14066bfc0.
void TaskQueueInterface::QueueCommand() {
    SKD_FN(140668140);
    char* self = (char*)this;
    int payload[34];  // src: GUESS (low)
    payload[0] = 0x51;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, payload);
}

// sub_140668170  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (builds a tag+payload message, AddRefs obj at +0x28, forwards to a dispatch helper)
void TaskQueueInterface::QueueTask(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(140668170);
    char* self /* src: GUESS (low) */ = (char*)this;
    if (obj) {
        // Message record {tag, payload}; the callee reads it by address.
        struct Msg {
            int tag;
            void* p;
        } msg;  // src: GUESS (medium)
        msg.tag = 0x52;
        msg.p = obj;
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        TaskQueueInterface_TryQueueTask(self, &msg);
    }
}

// sub_1406681b0  name: TaskQueueInterface::QueueTaskEntry  // src: GUESS (confidence: low) (builds a tagged record from two vfunc results, bumps obj refcount, then passes it to a queue-insert )
// sub_1406681b0: if a2 && a3, build {0x53, vfunc8(a2+0xC0), vfunc8(a3)}, lock-inc a2+0x28, call sub_14066bfc0(a1, &rec)
void TaskQueueInterface::QueueTaskEntry(Actor* obj /* src: GUESS (medium) */, IAIWorldLocation* arg /* src: GUESS (low) */) {
    SKD_FN(1406681b0);
    char* owner /* src: GUESS (low) */ = (char*)this;
    if (obj) {
        if (arg) {
            Rec_1406681b0 taskRecord;  // src: GUESS (medium)
            taskRecord.tag = 0x53;
            // vfunc slot 1 on the sub-object at +0xC0 gives the int value
            taskRecord.val = static_cast<ActorState&>(*obj).DoGetNumericID();
            taskRecord.p = arg->Clone();
            // refcount bump on obj before handing the record off
            _InterlockedIncrement((volatile long*)&obj->_refCount);
            TaskQueueInterface_TryQueueTask(owner, &taskRecord);
        }
    }
}

// sub_140668350  name: TaskQueueInterface::PostRefMessage0x55  // src: GUESS (confidence: medium) (posts msg 0x55 carrying a refcounted object)
// Posts message 0x55 carrying a refcounted object; the object's refcount (+0x28) is bumped before posting.
void TaskQueueInterface::PostRefMessage0x55(Actor* refObj /* src: GUESS (medium) */) {
    SKD_FN(140668350);
    Opaque_140668350_queue* queue /* src: GUESS (low) */ = (Opaque_140668350_queue*)this;
    MSG_UNION(char* o;)
    u.m.type = 0x55;
    u.m.o = (char*)refObj;
    _InterlockedIncrement((long*)&refObj->_refCount);
    TaskQueueInterface_TryQueueTask(queue, &u);
}

// sub_1406683b0  name: TaskQueueInterface::QueueInitHavok  // src: GUESS (confidence: high) (queues the reference; all callers run InitHavok directly when the task queue is not needed)
void TaskQueueInterface::QueueInitHavok(long long obj) {
    SKD_FN(1406683b0);
    void* queue /* src: GUESS (low) */ = (void*)this;
    Msg19 msg;  // src: GUESS (medium) -- message passed to sub_14066bfc0
    msg.type = 0x36;
    if (obj != 0) _InterlockedIncrement((long*)&((TESObjectREFR*)obj)->_refCount);  // addref before the message takes ownership
    msg.obj = obj;
    TaskQueueInterface_TryQueueTask(queue, &msg);
}

// sub_140668440  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (increments refcount at obj+8, then passes {0x14, obj} to sub_14066bfc0 as a queued message)
void TaskQueueInterface::QueueTask_140668440(BSFadeNode* obj /* src: GUESS (medium) */) {
    SKD_FN(140668440);
    char* self /* src: GUESS (low) */ = (char*)this;
    if (obj) {
        // take a reference on obj (refcount at +8) before handing it off
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        Arg140668440 arg;  // src: GUESS (medium)
        arg.p = obj;
        arg.v = 0x14;
        TaskQueueInterface_TryQueueTask(self, &arg);
    }
}

// sub_140668540  name: TaskQueueInterface::QueueRefCountedTask  // src: GUESS (confidence: medium) (interlocked addref at +8 of arg, builds {0x24,obj,val} record, forwards to sub_14066bfc0 queue)
void TaskQueueInterface::QueueRefCountedTask(void* refCounted__p, int value /* src: GUESS (low) */) {
    SKD_FN(140668540);
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_140668540_refCounted* refCounted /* src: GUESS (medium) */ = (Struct_140668540_refCounted*)refCounted__p;
    if (refCounted) {
        // take a reference on the object before the record is handed off
        _InterlockedIncrement((volatile long*)&refCounted->refCount);
        Msg m;  // src: GUESS (medium)
        m.obj = refCounted;
        m.tag = 0x24;
        m.val = value;
        // sub_14066bfc0 is TaskQueueInterface::TryQueueTask
        TaskQueueInterface_TryQueueTask(self, &m);
    }
}

// sub_140668600  name: TaskQueueInterface::QueueRefCountedTask  // src: GUESS (confidence: medium) (InterlockedIncrement on arg+8 then dispatches a request with tag 0x27 to self)
void TaskQueueInterface::QueueRefCountedTask_140668600(char* arg /* src: GUESS (medium) */, int payloadA /* src: GUESS (low) */, int payloadB /* src: GUESS (low) */) {
    SKD_FN(140668600);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (arg) {
        // Take a reference on the task object before handing it to the queue.
        _InterlockedIncrement((volatile long*)(arg + 8));
        Req r;
        r.p = arg;
        r.tag = 0x27;
        r.a = payloadA;
        r.b = payloadB;
        TaskQueueInterface_TryQueueTask(self, &r);
    }
}

// sub_140668640  name: TaskQueueInterface::QueueObjectFloatTask  // src: GUESS (confidence: low) (AddRefs obj at +8, packs {type 0x28, obj, float} into a message, posts it via sub_14066bfc0)
void TaskQueueInterface::QueueObjectFloatTask(void* obj__p, float value /* src: GUESS (medium) */) {
    SKD_FN(140668640);
    Opaque_140668640_self* self /* src: GUESS (medium) */ = (Opaque_140668640_self*)this;
    Struct_140668640_obj* obj /* src: GUESS (medium) */ = (Struct_140668640_obj*)obj__p;
    struct Msg {
        int type;
        char* p;
        float f;
    };
    if (obj) {
        // Take a reference on obj (refcount at +8) before queuing the message.
        _InterlockedIncrement((volatile long*)&obj->refCount);
        Msg msg;  // src: GUESS (high)
        msg.p = (char*)obj;
        msg.f = value;
        msg.type = 0x28;  // message type tag expected by the queue consumer
        TaskQueueInterface_TryQueueTask(self, &msg);
    }
}

// sub_140668680  name: TaskQueueInterface::PostMessage31  // src: GUESS (confidence: medium) (posts type 0x31 and addrefs obj)
// post message 0x31 {obj (nullable, rc +0x28 when non-null)}.
void TaskQueueInterface::PostMessage31(Actor* obj /* src: GUESS (medium) */) {
    SKD_FN(140668680);
    Opaque_140668680_queue* queue /* src: GUESS (low) */ = (Opaque_140668680_queue*)this;
    MSG_UNION(char* o;)
    u.m.type = 0x31;
    u.m.o = (char*)obj;
    if (obj) _InterlockedIncrement((long*)&obj->_refCount);  // refcount at +0x28
    TaskQueueInterface_TryQueueTask(queue, &u);
}

// sub_140668730  name: TaskQueueInterface::QueueReferenceTask  // src: GUESS (confidence: medium) (builds a record with fixed type 0x3C and refObj, addrefs refObj at +8, then forwards to the queue-in)
void TaskQueueInterface::QueueReferenceTask(void* refObj__p, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, char flagD /* src: GUESS (low) */) {
    SKD_FN(140668730);
    void* self /* src: GUESS (medium) */ = (void*)this;
    Opaque_140668730_refObj* refObj /* src: GUESS (medium) */ = (Opaque_140668730_refObj*)refObj__p;
    ArgRec r;  // src: GUESS (medium) (task record passed to the queue-in)
    r.d = flagD;
    r.v = 0x3C;
    r.p = refObj;
    r.b = flagB;
    r.c = flagC;
    // Take a reference on refObj (refcount at +8) before handing the record to the callee.
    _InterlockedIncrement((volatile long*)((Struct_140668730_refObj*)refObj)->refCount);
    TaskQueueInterface_TryQueueTask(self, &r);
}

// sub_140668780  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (builds a tagged record, takes an interlocked ref on arg, then passes it to an enqueue helper)
void TaskQueueInterface::QueueTask_140668780(Actor* arg /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(140668780);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Rec {
        int tag;
        void* data;
        char flag;
    };  // tag 0x4c is a fixed record kind
    if (arg) {
        Rec rec;  // src: GUESS (medium)
        rec.tag = 0x4c;
        rec.data = arg;
        rec.flag = flag;
        // take a reference on the object before handing the record off
        _InterlockedIncrement((volatile long*)&arg->_refCount);
        TaskQueueInterface_TryQueueTask(self, &rec);
    }
}

// sub_1406688b0  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (builds tagged record, interlocked-increments owner refcount at +0x28, forwards record to queue-inser)
// Builds a 0x4a-tagged record {tag, owner, flag}, interlocked-increments owner->_refCount, calls sub_14066bfc0(self, &rec).
void TaskQueueInterface::QueueTask_1406688b0(Actor* owner /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1406688b0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Rec_1406688b0 rec;  // src: GUESS (medium)
    rec.tag = 0x4a;
    rec.owner = owner;
    rec.flag = flag;
    // Actor::_refCount (+0x28) is bumped atomically before the call
    _InterlockedIncrement((volatile long*)&owner->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_1406688f0  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (builds a tagged record around obj, addrefs obj at +8, then passes it to a queue-insert callee)
void TaskQueueInterface::QueueTask_1406688f0(void* obj__p) {
    SKD_FN(1406688f0);
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_1406688f0_obj* obj /* src: GUESS (medium) */ = (Struct_1406688f0_obj*)obj__p;
    struct Arg {
        int tag;  // src: GUESS (medium)
        char* p;  // src: GUESS (medium)
    };
    Arg rec;  // src: GUESS (medium)
    rec.tag = 0x60;
    rec.p = (char*)obj;
    // +8 of obj is a refcount; bump it before the callee takes the record
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->refCount);
    ((void (*)(void* self /* src: GUESS (high) */, void* arg /* src: GUESS (medium) */))TaskQueueInterface_TryQueueTask)(self, &rec);
}

// sub_140668930  name: TaskQueueInterface::PostObjectMessage  // src: GUESS (confidence: medium) (builds message type 0x46 holding obj, AddRefs obj at +0x28, then posts to queue)
// post message 0x46 {obj (nullable, rc +0x28 when non-null)}.
void TaskQueueInterface::PostObjectMessage(TESObjectREFR* obj) {
    SKD_FN(140668930);
    Opaque_140668930_q* q = (Opaque_140668930_q*)this;
    MSG_UNION(char* o;)
    u.m.type = 0x46;
    u.m.o = (char*)obj;
    if (obj) _InterlockedIncrement((long*)&obj->_refCount);  // +0x28 is the refcount
    TaskQueueInterface_TryQueueTask(q, &u);
}

// sub_140668a90  name: TaskQueueInterface::QueueRefTask  // src: GUESS (confidence: medium) (builds a tagged record around refObj, bumps its refcount at +0x28, then passes it to a queue-insert )
void TaskQueueInterface::QueueRefTask(void* refObj__p) {
    SKD_FN(140668a90);
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_140668a90_refObj* refObj /* src: GUESS (low) */ = (Struct_140668a90_refObj*)refObj__p;
    struct Rec {
        int tag;
        char* obj;  // src: GUESS (medium)
    } rec;  // src: GUESS (medium)
    rec.tag = 0x19;
    rec.obj = (char*)refObj;
    if (refObj)
        // refcount bump at +0x28 so the callee can own a reference
        _InterlockedIncrement((volatile long*)&refObj->refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140668b50  name: TaskQueueInterface::QueueAddRef  // src: GUESS (confidence: medium) (builds a tagged record around arg, atomically increments arg+0x28, then forwards the record to the q)
void TaskQueueInterface::QueueAddRef(Actor* arg /* src: GUESS (high) */) {
    SKD_FN(140668b50);
    char* self /* src: GUESS (high) */ = (char*)this;
    Rec_140668b50 r;
    r.tag = 0x1C;
    r.p = arg;
    // take a reference on arg (refcount at +0x28) before passing the record on
    if (arg)
        _InterlockedIncrement((volatile long*)&arg->_refCount);
    TaskQueueInterface_TryQueueTask(self, &r);
}

// sub_140668c40  name: TaskQueueInterface::QueueSetSizeTask  // src: GUESS (confidence: medium) (builds a type-0x21 task record with int and float payload, pushes via sub_14066bfc0; caller is Actor)
// sub_140668c40: builds a local {type=0x21, int value at +8, float at +0x10} record and calls sub_14066bfc0(self, rec).
void TaskQueueInterface::QueueSetSizeTask(int* srcValue /* src: GUESS (medium) */, float floatValue /* src: GUESS (medium) */) {
    SKD_FN(140668c40);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int record[34];  // src: GUESS (medium) local record buffer, only first slots used
    int fieldValue = *srcValue;  // src: GUESS (medium)
    *(float*)&record[4] = floatValue;
    record[0] = 0x21;
    record[2] = fieldValue;
    TaskQueueInterface_TryQueueTask(self, record);
}

// sub_140668d60  name: TaskQueueInterface::QueueRefTask  // src: GUESS (confidence: medium) (builds a tagged task record around refObj, takes an interlocked ref at +0x28, then hands it to sub_1)
void TaskQueueInterface::QueueRefTask_140668d60(Actor* refObj /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(140668d60);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Rec_140668d60 rec;  // src: GUESS (medium)
    rec.tag = 0x2E;
    rec.p = refObj;
    rec.b1 = flagA;
    rec.b2 = flagB;
    // take a reference on refObj (_refCount, Actor offset 0x28) before handing the record over
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140668da0  name: TaskQueueInterface::EnqueueRefTask  // src: GUESS (confidence: medium) (builds {0x2f, arg} record, addrefs arg at +0x28, forwards to queue-insert helper)
void TaskQueueInterface::EnqueueRefTask(Actor* arg /* src: GUESS (medium) */) {
    SKD_FN(140668da0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Rec {
        int tag;
        void* ptr;
    } rec;  // src: GUESS (medium)
    rec.tag = 0x2f;
    rec.ptr = arg;
    // refcount at +0x28 of arg (Actor::_refCount)
    if (arg)
        _InterlockedIncrement((volatile long*)&arg->_refCount);
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140668e20  name: TaskQueueInterface::QueueTaskWithRef  // src: GUESS (confidence: medium) (bumps refcount at +0x28, builds a tagged message 0x34 around the object, and passes it to the queue-)
// sub_140668e20: if (a2) { InterlockedIncrement(a2+0x28); tmp={0x34,a2}; sub_14066bfc0(self,&tmp); }
void TaskQueueInterface::QueueTaskWithRef(void* refObj__p) {
    SKD_FN(140668e20);
    char* self = (char*)this;
    Struct_140668e20_refObj* refObj /* src: GUESS (medium) */ = (Struct_140668e20_refObj*)refObj__p;
    if (refObj) {
        // refcount at +0x28 is bumped before the object is handed off
        _InterlockedIncrement((volatile long*)&refObj->refCount);
        Tmp88 msg;  // src: GUESS (low)
        msg.p = (char*)refObj;
        msg.tag = 0x34;
        TaskQueueInterface_TryQueueTask(self, &msg);
    }
}

// sub_140668e60  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (null-checks request, AddRefs request+0x28 and payload+8, then queues tag 0x35 record via sub_14066bf)
// sub_140668e60: null-checked AddRef of a2 (+0x28) and a3 (+8), then dispatch record {0x35,a2,a3} to sub_14066bfc0.
void TaskQueueInterface::QueueTask_140668e60(Actor* request /* src: GUESS (low) */, bhkWorld* payload /* src: GUESS (low) */) {
    SKD_FN(140668e60);
    char* self /* src: GUESS (low) */ = (char*)this;
    if (request) {
        // Each record holds a reference on request (+0x28, _refCount) and payload (+8) while it is queued.
        _InterlockedIncrement((volatile long*)&request->_refCount);
        if (payload)
            _InterlockedIncrement((volatile long*)&payload->_refCount);
        DispatchArgs args;  // src: GUESS (medium)
        args.p = (long long)request;
        args.tag = 0x35;
        args.q = (long long)payload;
        TaskQueueInterface_TryQueueTask(self, &args);
    }
}

// sub_140668f20  name: TaskQueueInterface::PostObjectEvent  // src: GUESS (confidence: low) (builds a fixed type 0x2b event with a value read from obj, then enqueues it; callers are MoveTo and )
// sub_140668f20 -- post event {type 0x2b, value from sub_1402f60c0(obj,&tmp)} via sub_14066bfc0
void TaskQueueInterface::PostObjectEvent(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(140668f20);
    Opaque_140668f20_queue* queue /* src: GUESS (low) */ = (Opaque_140668f20_queue*)this;
    char valueBuf[16];  // src: GUESS (medium) scratch buffer passed to sub_1402f60c0
    struct {
        int type;
        int _p;
        int val;
        char pad[0x64];
    } event;  // src: GUESS (medium) event record
    event.type = 0x2b;
    int* valuePtr = (int*)obj->GetHandle((unsigned*)valueBuf);  // src: GUESS (medium)
    event.val = *valuePtr;
    TaskQueueInterface_TryQueueTask(queue, &event);
}

// sub_140669010  name: TaskQueueInterface::QueueTask  // src: GUESS (confidence: medium) (builds a record with fixed tag 0x5e, copies *srcVal and payload, then forwards it to the queue-inser)
void TaskQueueInterface::QueueTask_140669010(int* srcVal /* src: GUESS (medium) */, SpellItem* payload /* src: GUESS (medium) */) {
    SKD_FN(140669010);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int value = *srcVal;  // src: GUESS (medium)
    Rec_140669010 record;  // src: GUESS (medium)
    record.tag = 0x5e;  // fixed record kind expected by the queue
    record.val = value;
    record.p = payload;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, &record);
}

// sub_140669150  name: TaskQueueInterface::QueueRefFlagEvent  // src: GUESS (confidence: low) (builds a tagged 0x41 record, fills a flag word from ref handle or global, forwards to sub_14066bfc0)
// sub_140669150: builds a 0x41-tagged record with a flag word (from ref or global) and forwards it to sub_14066bfc0.
void TaskQueueInterface::QueueRefFlagEvent(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140669150);
    char* self /* src: GUESS (medium) */ = (char*)this;
    unsigned record[34];  // src: GUESS (medium)
    unsigned refFlags;  // src: GUESS (low)
    unsigned flagWord;  // src: GUESS (medium)
    record[0] = 0x41;
    // Use the ref's flag word when it is valid, otherwise the global default.
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_TESObjectREFR_CreateHandle(&refFlags, ref);
        flagWord = refFlags;
    } else {
        flagWord = BSUntypedPointerHandle_16_10_hNull;
    }
    record[2] = flagWord;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, record);
}

// sub_140669220  name: TaskQueueInterface::PostFlagTask  // src: GUESS (confidence: low) (builds a stack record with code 0x45 and a flag, then forwards it to a callee)
// builds a small record {code=0x45, flag=flag} on the stack and forwards it to TryQueueTask
void TaskQueueInterface::PostFlagTask(char flag /* src: GUESS (medium) */) {
    SKD_FN(140669220);
    Opaque_140669220_self* self = (Opaque_140669220_self*)this;
    Rec_140669220 rec;  // src: GUESS (medium) (task record passed to TryQueueTask)
    rec.flag = flag;
    rec.code = 0x45;
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140669280  name: TaskQueueInterface::QueueRefCountedRequest  // src: GUESS (confidence: low) (builds 0x48-byte request block, addrefs both refs +0x28, +8, forwards to sub_14066bfc0)
// sub_140669280: builds 0x48-byte arg block {size, a2, a3}, addrefs a2+0x28 and a3+8, calls sub_14066bfc0(a1, &blk).
void TaskQueueInterface::QueueRefCountedRequest(void* refA__p, void* refB__p) {
    SKD_FN(140669280);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_140669280_refA* refA /* src: GUESS (low) */ = (Struct_140669280_refA*)refA__p;
    Struct_140669280_refB* refB /* src: GUESS (low) */ = (Struct_140669280_refB*)refB__p;
    struct Blk {
        int sz;
        int pad;
        void* a;
        void* b;
        char rest[0x48 - 0x18];
    };
    Blk blk;  // src: GUESS (medium) arg block passed to sub_14066bfc0
    blk.sz = 0x48;
    blk.a = refA;
    blk.b = refB;
    // addref both referenced objects before handing the block off
    if (refA)
        _InterlockedIncrement((volatile long*)&refA->refCount);
    if (refB)
        _InterlockedIncrement((volatile long*)&refB->refCount);
    TaskQueueInterface_TryQueueTask(self, &blk);
}

// sub_140669310  name: TaskQueueInterface::QueueFlagTask  // src: GUESS (confidence: low) (builds a {tag 0x4B, flag} record in a frame and passes it to a queue-like callee)
// sub_140669310: builds a {int tag=0x4B; char flag} record in a 0x88-byte frame and calls sub_14066bfc0(self, &rec).
void TaskQueueInterface::QueueFlagTask(char flag /* src: GUESS (medium) */) {
    SKD_FN(140669310);
    char* self /* src: GUESS (low) */ = (char*)this;
    Frame rec;  // src: GUESS (medium)
    rec.c = flag;
    rec.v = 0x4b;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, &rec);
}

// sub_140669340  name: TaskQueueInterface::DispatchTaggedRefcountedObj  // src: GUESS (confidence: low) (builds {0x4E, obj} tag struct, bumps obj+8 refcount, forwards to sub_14066bfc0)
// sub_140669340: stack-build {0x4E, a2}, lock-increment a2->+8, forward to sub_14066bfc0
void TaskQueueInterface::DispatchTaggedRefcountedObj(BSTempEffect* obj /* src: GUESS (medium) */) {
    SKD_FN(140669340);
    char* self /* src: GUESS (low) */ = (char*)this;
    TagArg tagArg;  // src: GUESS (medium)
    tagArg.tag = 0x4E;
    tagArg.obj = obj;
    // _refCount (+8) is bumped atomically before forwarding
    _InterlockedIncrement((volatile long*)&obj->_refCount);
    TaskQueueInterface_TryQueueTask(self, &tagArg);
}

// sub_140669370  name: TaskQueueInterface::QueueRefCountedEvent  // src: GUESS (confidence: low) (builds a tagged frame around object, AddRefs object+8 via InterlockedIncrement, then forwards to a c)
void TaskQueueInterface::QueueRefCountedEvent(BSTempEffectWeaponBlood* object /* src: GUESS (low) */) {
    SKD_FN(140669370);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Frame88 frame;  // src: GUESS (medium)
    frame.tag = 0x4F;
    frame.payload = object;
    // Take a reference on the object at +8 before handing it to the callee.
    _InterlockedIncrement((volatile long*)&object->_refCount);
    ((void (*)(void* self /* src: GUESS (medium) */, void* object /* src: GUESS (low) */))TaskQueueInterface_TryQueueTask)(self, &frame.tag);
}

// sub_1406693a0  name: TaskQueueInterface::PostRefCountedMessage  // src: GUESS (confidence: low) (builds request struct kind 0x56, interlocked-increments refcount at +8, then forwards to dispatcher)
void TaskQueueInterface::PostRefCountedMessage(void* refCounted__p) {
    SKD_FN(1406693a0);
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_1406693a0_refCounted* refCounted /* src: GUESS (medium) */ = (Struct_1406693a0_refCounted*)refCounted__p;
    struct Arg {
        int kind;  // src: GUESS (low)
        char* target;  // src: GUESS (medium)
    } request;  // src: GUESS (low)
    request.kind = 0x56;
    request.target = (char*)refCounted;
    _InterlockedIncrement((volatile long*)&refCounted->refCount);
    TaskQueueInterface_TryQueueTask(self, &request);
}

// sub_1406693d0  name: TaskQueueInterface::PostRefCountedMessage  // src: GUESS (confidence: low) (Builds a tagged record 0x50 holding obj, AddRefs obj at +0x28, then forwards the record to a sub-cal)
void TaskQueueInterface::PostRefCountedMessage_1406693d0(Character* obj /* src: GUESS (medium) */) {
    SKD_FN(1406693d0);
    char* self /* src: GUESS (high) */ = (char*)this;  // src: GUESS (confidence: low) (read off the code: obj -> Character)
    struct Rec {
        int tag;
        int pad;
        char* obj;
    } rec;  // src: GUESS (medium)
    rec.tag = 0x50;
    rec.obj = (char*)obj;
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);  // refcount at +0x28
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140669450  name: TaskQueueInterface::QueueTask_Tag57  // src: GUESS (confidence: low) (builds 0x88-byte record with tag 0x57 and payload, passes it to sub_14066bfc0)
// sub_140669450 -- queue task 0x57: record {+0 tag 0x57, +8 b} (retail [rsp+0x20] tag, [rsp+0x28] b, 0x88-byte frame);
// sub_14066bfc0(a, rec).
// sub_14066bfc0 is TaskQueueInterface::TryQueueTask (known name, comment only).
void TaskQueueInterface::QueueTask_Tag57(unsigned int payload /* src: GUESS (medium) */) {
    SKD_FN(140669450);
    Opaque_140669450_queue* queue /* src: GUESS (medium) */ = (Opaque_140669450_queue*)this;
    unsigned int record[34];  // src: GUESS (high) task record, 0x88 bytes
    record[0] = 0x57u;
    record[2] = payload;
    ((void (*)(void* a, unsigned int* rec))TaskQueueInterface_TryQueueTask)(queue, record);
}

// sub_140669480  name: TaskQueueInterface::QueuePerkRemovalRecord  // src: GUESS (confidence: low) (thin wrapper building a tagged record 0x58 and forwarding it; sole caller is RemoveTemporaryPerk)
void TaskQueueInterface::QueuePerkRemovalRecord(BGSPerk* payload /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140669480);
    char* self /* src: GUESS (medium) */ = (char*)this;  // src: GUESS (confidence: low) (read off the code: payload -> BGSPerk)
    struct Rec {
        int tag;  // src: GUESS (medium) record type id 0x58
        s64 p;  // src: GUESS (low)
        char c;  // src: GUESS (low)
    } rec;  // src: GUESS (medium) record passed to the queue
    rec.tag = 0x58;
    rec.p = (s64)payload;
    rec.c = flag;
    ((void (*)(char* self, void* arg))TaskQueueInterface_TryQueueTask)(self, &rec);
}

// sub_140669730  name: TaskQueueInterface::QueueRefTask  // src: GUESS (confidence: medium) (builds a tagged record from refObj and extra, bumps refObj refcount, then forwards to a queue-insert)
void TaskQueueInterface::QueueRefTask_140669730(BSGeometry* refObj /* src: GUESS (low) */, BGSTextureSet* extra /* src: GUESS (low) */) {
    SKD_FN(140669730);
    char* self /* src: GUESS (medium) */ = (char*)this;
    struct Rec {
        int tag;
        void* p;
        void* q;
    };
    Rec rec;  // src: GUESS (medium)
    rec.tag = 0x61;
    rec.p = refObj;
    rec.q = extra;
    _InterlockedIncrement((volatile long*)&refObj->_refCount);  // refcount at +8
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// body: MUDCRAB (unmapped/support/Obj669770.cpp)
// sub_140669770  name: TaskQueueInterface::SubmitTask  // src: GUESS (confidence: low) (record tag 0x62, interlocked refs at +0x28)
void TaskQueueInterface::SubmitTask(Actor* ownerA /* src: GUESS (low) */, Actor* ownerB /* src: GUESS (low) */, void* extra__p, int value /* src: GUESS (low) */) {
    SKD_FN(140669770);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Opaque_140669770_extra* extra /* src: GUESS (low) */ = (Opaque_140669770_extra*)extra__p;
    Rec_140669770 r;  // src: GUESS (medium)
    r.v = value;
    r.tag = 0x62;
    r.p1 = ownerA;
    r.p2 = ownerB;
    r.p3 = extra;
    // Take a reference on both owners (Actor::_refCount at +0x28) before handing the record off.
    _InterlockedIncrement((volatile long*)&ownerA->_refCount);
    _InterlockedIncrement((volatile long*)&ownerB->_refCount);
    TaskQueueInterface_TryQueueTask(self, &r);
}
