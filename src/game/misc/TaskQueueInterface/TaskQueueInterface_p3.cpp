// TaskQueueInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaskQueueInterface.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TaskQueueInterface.cpp.
#include "types/TaskQueueInterface.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESWorldSpace.h"

namespace {
// Struct_140668c80_msg: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140668c80_msg {
    unsigned char _pad_0[0x8];
    char* actor;                        // 08  src: GUESS (medium)
    unsigned char isHavokWeapon;                // 10  src: GUESS (low)
};
}

namespace {
// Struct_140669610_msg: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140669610_msg {
    unsigned char _pad_0[0x8];
    void* hitData;                        // 08  src: GUESS (medium)
    unsigned char isProjectile;                // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140668b90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668b90_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668b90_obj) == 0x2C, "Struct_140668b90_obj layout");
}
struct Opaque_1406691f0_q;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
namespace {
// Struct_140669610_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669610_obj {
    unsigned char _pad_0[0x20];
    unsigned char targetHandle[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140669610_obj) == 0x28, "Struct_140669610_obj layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* HitData_ctor(void*, const void*);  // 1407ef890
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
// 14017ed00
namespace {
struct Obj90 {
    char b[0x90];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __declspec(noinline) Obj90(void* a) { HitData_ctor(this, a); }
};
}
namespace {
// Struct_140668de0_m: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140668de0_m {
    unsigned char _pad_0[0x8];
    char* actor;  // 08  src: GUESS (medium)
};
}
struct Opaque_140668de0_q;
namespace {
// Struct_140669410_msg: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140669410_msg {
    unsigned char _pad_0[0x8];
    char* actor;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (medium)
    void* worldSpace;                        // 18  src: GUESS (medium)
};
}
struct Opaque_140669410_queue;
// Opaque_140669410_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669410_payload;

// sub_140668b90  name: TaskQueueInterface::QueueSetOpenState  // src: LE_MAP (?QueueSetOpenState@TaskQueueInterface@@QAEXPAVTESObjectREFR@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.2)
void TaskQueueInterface::QueueSetOpenState(void* obj__p, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */) {
    SKD_FN(140668b90);
    void* taskQueue /* src: GUESS (medium) */ = (void*)this;
    Struct_140668b90_obj* obj /* src: GUESS (medium) */ = (Struct_140668b90_obj*)obj__p;
    Msg m;  // src: GUESS (low)
    m.type = 0x1d;
    F_(char*, &m, 8) = (char*)obj;
    F_(unsigned char, &m, 0x10) = flagB;
    F_(unsigned char, &m, 0x18) = flagC;
    // The message holds a reference to obj, so bump its refcount before posting.
    if (obj) _InterlockedIncrement((volatile long*)&obj->refCount);
    TaskQueueInterface_TryQueueTask(taskQueue, &m);
}

// sub_140668c80  name: TaskQueueInterface::QueueActorSetHavokWeapon  // src: LE_MAP (?QueueActorSetHavokWeapon@TaskQueueInterface@@QAEXPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.4)
void TaskQueueInterface::QueueActorSetHavokWeapon(Actor* obj /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140668c80);
    void* msgQueue /* src: GUESS (low) */ = (void*)this;
    Msg msg;  // src: GUESS (medium)
    msg.type = 0x29;
    ((Struct_140668c80_msg*)(&msg))->actor = (char*)obj;
    ((Struct_140668c80_msg*)(&msg))->isHavokWeapon = flag;
    if (obj) _InterlockedIncrement((volatile long*)&obj->_refCount);  // take a reference for the queued message
    TaskQueueInterface_TryQueueTask(msgQueue, &msg);
}

// sub_1406691f0  name: TaskQueueInterface::QueueRemoveDecal  // src: LE_MAP (?QueueRemoveDecal@TaskQueueInterface@@QAEXI_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.4 above the next one)
void TaskQueueInterface::QueueRemoveDecal(int value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406691f0);
    Opaque_1406691f0_q* q /* src: GUESS (low) */ = (Opaque_1406691f0_q*)this;
    Msg msg;  // src: GUESS (medium)
    F_(int, &msg, 8) = value;
    msg.type = 0x44;
    F_(unsigned char, &msg, 0x10) = flag;
    TaskQueueInterface_TryQueueTask(q, &msg);
}

// sub_140669610  name: TaskQueueInterface::QueueWeaponKillForce  // src: LE_MAP (?QueueWeaponKillForce@TaskQueueInterface@@QAEXABVHitData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 7.6 above the next one)
void TaskQueueInterface::QueueWeaponKillForce(void* obj__p) {
    SKD_FN(140669610);
    void* queue /* src: GUESS (low) */ = (void*)this;
    Struct_140669610_obj* obj /* src: GUESS (low) */ = (Struct_140669610_obj*)obj__p;
    Msg msg;  // src: GUESS (medium) message wrapper sent to the queue
    msg.type = 0x5c;
    *(Obj90**)&((Struct_140669610_msg*)(&msg))->hitData = new Obj90(((char*)obj));
    unsigned formId = *(unsigned int*)&obj->targetHandle;  // src: GUESS (medium) id read from obj+0x20
    char* raw = 0;  // src: GUESS (low) pointer resolved from formId
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formId, &raw);
    RefP28 rawGuard(raw);  // src: GUESS (low) RAII holder that keeps raw alive
    unsigned char flag;  // src: GUESS (medium) result of raw's virtual check
    // Flag is set only when the resolved object reports a true result at vtbl+0x478.
    if (raw && ((TESObjectREFR*)raw)->AsProjectile() != nullptr)
        flag = 1;
    else
        flag = 0;  // src: GUESS (low)
    ((Struct_140669610_msg*)(&msg))->isProjectile = flag;
    TaskQueueInterface_TryQueueTask(queue, &msg);
}

// sub_140668de0  name: TaskQueueInterface::PostAddRefMessage  // src: GUESS (confidence: medium) (builds type 0x30 message, interlocked-increments obj+0x28 refcount, then posts to queue)
// post message 0x30 {refcounted obj (rc@+0x28)}.
void TaskQueueInterface::PostAddRefMessage(Actor* obj /* src: GUESS (high) */) {
    SKD_FN(140668de0);
    Opaque_140668de0_q* q /* src: GUESS (medium) */ = (Opaque_140668de0_q*)this;
    Msg m;  // src: GUESS (medium)
    m.type = 0x30;
    ((Struct_140668de0_m*)(&m))->actor = (char*)obj;
    if (obj) _InterlockedIncrement((volatile long*)&obj->_refCount);  // refcount lives at +0x28
    TaskQueueInterface_TryQueueTask(q, &m);
}

// sub_140669410  name: TaskQueueInterface::QueueRefCountedMessage  // src: GUESS (confidence: low) (builds message type 0x54 with refcounted obj AddRef at +0x28, then posts it to queue q via sub_14066)
// post message 0x54 {refcounted obj (rc@+0x28), payload, worldSpace}.
void TaskQueueInterface::QueueRefCountedMessage(Actor* obj, void* payload__p, TESWorldSpace* worldSpace /* src: GUESS (low) */) {
    SKD_FN(140669410);
    Opaque_140669410_queue* queue /* src: GUESS (medium) */ = (Opaque_140669410_queue*)this;
    Opaque_140669410_payload* payload /* src: GUESS (low) */ = (Opaque_140669410_payload*)payload__p;
    Msg msg;  // src: GUESS (medium)
    msg.type = 0x54;
    ((Struct_140669410_msg*)(&msg))->actor = (char*)obj;
    ((Struct_140669410_msg*)(&msg))->payload = payload;
    ((Struct_140669410_msg*)(&msg))->worldSpace = worldSpace;
    // Hold a reference on the object while the message is in flight.
    if (obj) _InterlockedIncrement((volatile long*)&obj->_refCount);
    TaskQueueInterface_TryQueueTask(queue, &msg);
}
