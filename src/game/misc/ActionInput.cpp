// ActionInput: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActionInput.h
#include <intrin.h>
#include "types/ActionInput.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSKeyword.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/BGSActionData.h"
#include "types/NiRefObject.h"
#include <stdint.h>
extern "C" char vtbl_1417fc008[];
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            char* o = p + 0x20;
            unsigned old = _InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)o)->_refCount, -1);
            if (((old - 1U) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
struct ActionInput_1401f3900 {
    void* vt;
    Ref a;                              // +0x08
    Ref b;                              // +0x10
    ~ActionInput_1401f3900() { vt = vtbl_1417fc008; }
};
}
// sub_1401f3a60: calls sub_1401f3900(self); if (flag & 1) releases self via sub_1415a743c(self, 0x28); returns self.
struct ActionInput;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1401f3980_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3980_newPtr {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f3980_newPtr) == 0x2C, "Struct_1401f3980_newPtr layout");
}
namespace {
// Struct_1401f3980_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3980_oldPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f3980_oldPtr) == 0x28, "Struct_1401f3980_oldPtr layout");
}
namespace {
struct RefSubObj {
    void** vtbl;
    volatile long refCount;
};
}
namespace {
struct RefSub {
    void** vtbl;
    volatile long refCount;
};

struct Target {
    char pad[0x20];
    RefSub ref;
};

struct Holder {
    char pad[0x10];
    Target* ptr;
};
}

// sub_1401f3900  name: ActionInput::~ActionInput  // src: FO4_PDB (??1ActionInput@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 15.9)
// sub_1401f3900 -- ActionInput::~ActionInput(): vtbl 1417fc008; releases two intrusive refs (+0x10 then +0x8).
//   Ref release: o = p+0x20; if (((lock xadd [o+8],-1) - 1) & 0x3ff) == 0 -> (*(void***)o)[1](o)
void ActionInput::Destruct() {
    SKD_FN(1401f3900);
    ActionInput_1401f3900* self = (ActionInput_1401f3900*)this;
    self->~ActionInput_1401f3900();
}

// sub_1401f3a20  name: ActionInput::ActionInput  // src: GUESS (confidence: high) (writes vtable at offset 0, takes refcounts on two pointers, stores plain pointer and int, returns se)
// sub_1401f3a20: ActionInput constructor -- vtable, two ref-counted pointers (refcount at +0x28, interlocked),
// a plain pointer and an int. a5 is the 5th (stack) argument.
ActionInput* ActionInput::Construct(int value /* src: GUESS (low) */, Actor* refA /* src: GUESS (medium) */, BGSKeyword* extra /* src: GUESS (low) */, char* refB /* src: GUESS (medium) */) {
    SKD_FN(1401f3a20);
    *(void**)this = vtbl_1417fc008;
    this->source = refA;
    if (refA) _InterlockedIncrement((volatile long*)&refA->_refCount);  // take a reference
    *(char**)&this->target = refB;
    if (refB) _InterlockedIncrement((volatile long*)&((TESObjectREFR*)refB)->_refCount);  // take a reference
    *(void**)&this->action = extra;
    this->priority = value;
    return this;
}

// sub_1401f3a60  name: ActionInput::~ActionInput  // src: COMMONLIB (vtable slot 0x0: virtual ~ActionInput())
// sub_1401f3a60: calls sub_1401f3900(self); if (flag & 1) releases self via sub_1415a743c(self, 0x28); returns self.
ActionInput* ActionInput::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401f3a60);
    ActionInput_dtor_f3900(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1401f3980  name: ActionInput::SetRef  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ActionInput::SetRef: exchanges the source reference of an action's input; the Clone functions of the action data set it)
// sub_1401f3980: intrusive refcounted pointer setter at +0x8 (refcount at +0x28, release vfunc at +0x20 vtbl +0x8)
void ActionInput::SetRef(void* newPtr__p) {
    SKD_FN(1401f3980);
    BGSActionData* self = (BGSActionData*)this;
    Struct_1401f3980_newPtr* newPtr = (Struct_1401f3980_newPtr*)newPtr__p;
    Struct_1401f3980_oldPtr* oldPtr = (Struct_1401f3980_oldPtr*)self->source;
    if ((char*)oldPtr != (char*)newPtr) {
        if (newPtr) {
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        }
        *(char**)&self->source = (char*)newPtr;
        if (oldPtr) {
            RefSubObj* sub = (RefSubObj*)&oldPtr->handleRefObject;
            if ((_InterlockedDecrement(&sub->refCount) & 0x3FF) == 0) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)sub)->DeleteThis)(sub);
            }
        }
    }
}

// sub_1401f39d0  name: ActionInput::Set  // src: GUESS (confidence: medium) (stores a handle-counted reference at +0x10 and drops the old one; the action data classes use it for the source object)
// sub_1401f39d0: assigns ref-counted pointer at this+0x10 (ref subobject at +0x20, 10-bit refcount at +0x28)
void ActionInput::Set(void* next__p) {
    SKD_FN(1401f39d0);
    Holder* self = (Holder*)this;
    Target* next = (Target*)next__p;
    Target* old = self->ptr;
    if (old != next) {
        if (next) {
            _InterlockedIncrement(&next->ref.refCount);
        }
        self->ptr = next;
        if (old) {
            RefSub* r = &old->ref;
            if (((_InterlockedExchangeAdd(&r->refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
}
