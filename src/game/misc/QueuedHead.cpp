// QueuedHead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedHead.h
#include "types/NiRefObject.h"
#include "types/IOManager.h"
#include "types/TESNPC.h"
#include "types/QueuedReference.h"
#include "types/QueuedHead.h"
#include "types/QueuedFile.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSFaceGenNiNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/TESActorBase.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14019c060_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c060_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x8];  // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14019c060_mgr) == 0x200, "Struct_14019c060_mgr layout");
}

namespace {
// Struct_140197ef0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140197ef0_p {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140197ef0_p) == 0x48, "Struct_140197ef0_p layout");
}

namespace {
// Struct_140198150_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140198150_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140198150_unk20) == 0x10, "Struct_140198150_unk20 layout");
}

namespace {
// Struct_140197fb0_npcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140197fb0_npcObj {
    unsigned char _pad_0[0xD8];
    char* unkD8;  // D8
};
static_assert(sizeof(Struct_140197fb0_npcObj) == 0xE0, "Struct_140197fb0_npcObj layout");
}

namespace {
// Struct_14019c060_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c060_base {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_14019c060_base) == 0x34, "Struct_14019c060_base layout");
}

namespace {
// Struct_14019c060_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c060_item {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_14019c060_item) == 0x10, "Struct_14019c060_item layout");
}

namespace {
// Struct_140198150_handleObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140198150_handleObj {
    unsigned char _pad_0[0x20];
    Struct_140198150_unk20* unk20;      // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0x14];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140198150_handleObj) == 0x48, "Struct_140198150_handleObj layout");
}
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* self, unsigned char prio, QueuedReference* arg);  // 140fc7900
extern "C" char DAT_1417ef560[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" long long TESNPC_InitHead(char* self, void** pp, void* arg);  // 1403c3b70
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
// BSPointerHandleManagerInterface::GetSmartPointer
namespace {
struct HeadGuard {
    char* p;  // src: GUESS (medium) (holds the acquired head ref, released in dtor)
    ~HeadGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" bool TESNPC_GetFaceGenGeomFileName(long long p, char* buf);  // 1403c2e00
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" int BSFaceGenManager_QueueHeadParts(void* g, void* obj, unsigned int b, QueuedHead* self);  // 140433ab0
extern "C" void* DAT_14219e5e0;
extern "C" char* DAT_14219dee8;
extern "C" void BSResource_EntryDB_QueueReleasedEntry(char* base, char* val, unsigned int param3);  // 14019d710
extern "C" void** QueuedFile_dtor_c79a0(QueuedFile* a1) throw(...);  // 140fc79a0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
}
extern "C" char DAT_14331f570[];
struct BSFadeNode;
struct TESNPC;
namespace {
struct Struct_140198080_current;
}
namespace {
// Struct_140198080_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140198080_current {
    unsigned char _pad_0[0x15C];
    unsigned int unk15C;  // 15C
};
static_assert(sizeof(Struct_140198080_current) == 0x160, "Struct_140198080_current layout");
}
namespace {
// Struct_140198080_holder: a record only this function uses, as far as it is known; src: SHAPE (used as QueuedHead by the code it comes from or goes to, field names from there)
struct Struct_140198080_holder {
    unsigned char _pad_0[0x40];
    Struct_140198080_current* faceGenNiNode;    // 40
    unsigned char faceGenGeomEntry[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140198080_holder) == 0x50, "Struct_140198080_holder layout");
}
extern "C" void TESNPC_AttachHead(TESNPC* a1, void* a2, void* a3);  // 1403c3cb0
extern "C" void Actor_CallCurrentProcess_96ba0(void* a, void* aw2);  // 140696ba0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80
// 1414e7f80
namespace {
struct TagScope_140198080 {
    unsigned old;
    __forceinline TagScope_140198080(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140198080() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_140197ea0  name: QueuedHead::QueuedHead  // src: LE_MAP (??0QueuedHead@@QAE@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 9.3)
// sub_140197ea0: construct QueuedHead-style object (base init, vtable, copy dword, zero two qwords); returns this.
QueuedHead* QueuedHead::Construct(unsigned int* srcValue /* src: GUESS (low) */, unsigned int prio /* src: GUESS (medium) */, QueuedReference* arg /* src: GUESS (low) */) {
    SKD_FN(140197ea0);
    // base init first, then the derived vtable overwrites the base one
    QueuedFile_ctor(this, prio, arg);
    *(void**)this = QueuedHead_vftable;
    // 0x38 falls inside the untyped _pad_38 block, so it stays a raw offset
    this->refHandle = *srcValue;
    this->faceGenNiNode = nullptr;
    this->faceGenGeomEntry = nullptr;
    return this;
}

// sub_140197ef0  name: QueuedHead::Run  // src: FNV_XBOX_PDB (vtable slot 0x1 of QueuedHead, by order between named slots)
// Under alloc tag 0x51: fetch the object behind the handle at +0x38, call sub_1403c3b70 on its +0x40 child, release.
unsigned QueuedHead::Run_140197ef0() {
    SKD_FN(140197ef0);
    TagScope tag(0x51);  // src: GUESS (high)
    RefGuard g = {0};  // src: GUESS (medium)
    // +0x38 is an opaque handle inside the padding; resolved into g.p
    BSPointerHandleManagerInterface_GetSmartPointer(&this->refHandle, &g.p);
    TESNPC* child = 0;  // src: GUESS (medium)
    if (g.p)
        child = (TESNPC*)((Struct_140197ef0_p*)g.p)->unk40;
    if (child)
        TESNPC_InitHead((char*)child, (void**)&this->faceGenNiNode, &this->faceGenGeomEntry);
    return tag.old;
}

// sub_140197fb0  name: QueuedHead::GetDescription  // src: LE_MAP (?GetDescription@QueuedHead@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedHead)
// Formats the queued-head status string into a buffer and releases the head reference.
char QueuedHead::GetDescription(char* dest /* src: GUESS (high) */, unsigned maxCount /* src: GUESS (high) */) {
    SKD_FN(140197fb0);
    HeadGuard g;
    g.p = 0;
    size_t bufCap = maxCount;  // src: GUESS (medium)
    Struct_140197fb0_npcObj* npcObj = 0;  // src: GUESS (medium)
    QueuedHead* headRef = 0;  // src: GUESS (medium)
    // Resolve the head handle stored at +0x38 of this.
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->refHandle, (char**)&headRef);
    g.p = (char*)headRef;
    if (headRef)
        npcObj = (Struct_140197fb0_npcObj*)headRef->faceGenNiNode;
    if (npcObj) {
        const char* npcName = (*(char* (**)(void*))(npcObj->unkD8 + 0x28))(&npcObj->unkD8);  // src: GUESS (high)
        crt_sprintf_s_18990(dest, bufCap, "Queued head for NPC %s", npcName);
    } else {
        crt_sprintf_s_18990(dest, bufCap, "Invalid QueuedHead");
    }
    return 1;
}

// sub_140198150  name: QueuedHead::DoOnQueueMe  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x9 of QueuedFile; the name our header has for it from CommonLib)
// sub_140198150: lookup via sub_14017ebe0, conditional dispatch on the found object, then release of the handle's refcount.
int QueuedHead::QueueMe() {
    SKD_FN(140198150);
    char source[272];  // src: GUESS (low) (filled by sub_1403c2e00, passed as name to sub_140fc8e80)
    Struct_140198150_handleObj* found = 0;  // src: GUESS (medium) (out-param of sub_14017ebe0)
    bool lookupOk = BSPointerHandleManagerInterface_GetSmartPointer(&this->refHandle, (char**)&found);  // src: GUESS (medium)
    Struct_140198150_handleObj* handleObj = found;  // src: GUESS (medium)
    TESNPC* target;  // src: GUESS (medium) (object at handleObj+0x40)
    if (handleObj)
        target = (TESNPC*)handleObj->unk40;
    else
        target = 0;
    char result = lookupOk;  // src: GUESS (medium)
    if (target) {
        result = BSFaceGenManager_QueueHeadParts(BSFaceGenManager_pInstance, target, (unsigned char)((int)this->unk10 >> 16), this);
        if ((int)target->formID != 7) {
            bool loaded = TESNPC_GetFaceGenGeomFileName((long long)target, source);  // src: GUESS (medium)
            if (loaded) {
                int args[3];  // src: GUESS (low) (three-word argument block for sub_140fc8e80)
                args[0] = 0;
                args[1] = 3;
                args[2] = 0x1000100;
                result = BSModelDB_Request(source, &this->faceGenGeomEntry, args, (unsigned char)((int)this->unk10 >> 16));
            }
        }
    }
    if (handleObj) {
        // Drop the reference taken by the lookup; release the object when the count hits a 0x400 boundary.
        long newRefCount = _InterlockedExchangeAdd(&handleObj->unk28, -1) - 1;  // src: GUESS (medium)
        result = newRefCount;
        if ((newRefCount & 0x3ff) == 0)
            result = ((int (*)(void*))(*(const NiRefObject_vtbl**)&handleObj->unk20)->DeleteThis)(&handleObj->unk20);
    }
    return result;
}

namespace {
// the QueuedFile part of a QueuedHead as the destructor sees it; src: SHAPE
struct QueuedHeadBasePart {
    void* vtbl;                    // 00
    unsigned char _pad_08[0x38];
    ~QueuedHeadBasePart() { QueuedFile_dtor_c79a0((QueuedFile*)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
// a counted reference to the head's node
struct FaceGenNodePointer {
    BSFaceGenNiNode* node;
    ~FaceGenNodePointer() {
        BSFaceGenNiNode* const held = node;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            held->DeleteThis();
    }
};
// gives up one holder of a model entry; the last one queues the entry
struct QueuedEntryHandle {
    Struct_14019c060_item* entry;
    ~QueuedEntryHandle() {
        Struct_14019c060_item* const held = entry;
        if (!held)
            return;
        Struct_14019c060_mgr* const manager = (Struct_14019c060_mgr*)BSResource_EntryDB_BSModelDB_D_pInstance;
        long current = held->unk0C;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                current = _InterlockedCompareExchange((volatile long*)&held->unk0C, 0x40000000, expected);
                if (current == expected) {
                    Struct_14019c060_base* queue = (Struct_14019c060_base*)&manager->unk1F8;
                    BSResource_EntryDB_QueueReleasedEntry((char*)queue, (char*)held, queue->unk30 + 1);
                    return;
                }
                done = false;
            } else {
                current = _InterlockedCompareExchange((volatile long*)&held->unk0C, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};
struct QueuedHeadPart : QueuedHeadBasePart {
    FaceGenNodePointer faceGenNiNode;  // 40
    QueuedEntryHandle faceGenGeomEntry;  // 48
};
}

// sub_14019c060  name: QueuedHead::~QueuedHead  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedHead, by order between named slots)
// sub_14019c060: scalar deleting destructor for task object (size 0x50)
// body: MUDCRAB (unmapped/support/QueuedHead_19c060.cpp)
QueuedHead* QueuedHead::DeletingDtor(unsigned int flags) {
    SKD_FN(14019c060);
    ((QueuedHeadPart*)this)->~QueuedHeadPart();
    if (flags & 1)
        QueuedHeadPart::operator delete(this, 0x50);
    return this;
}

// sub_140198250  name: QueuedHead::DoOnChildrenFinished  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of QueuedFile; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
void QueuedHead::DoOnChildrenFinished() {
    SKD_FN(140198250);
    QueuedHead* a = (QueuedHead*)this;
    unsigned int currentState = a->taskState;
    if (currentState != 0) {
        return;
    }
    char* ioManager = *(char**)(pIOManager);
    char* ioVtable = *(char**)(ioManager);
    ((void (*)(char*, char*))((const IOManager_vtbl*)ioVtable)->AddTask)(ioManager, (char*)a);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_140198080  name: QueuedHead::Attach  // src: LE_MAP (?Attach@QueuedHead@@QAEXPAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 2.0 above the next one)
// sub_140198080: initializes field +0x40/+0x48 from source object a2 under TLS alloc tag 0x51.
void QueuedHead::Attach(TESObjectREFR* src /* src: GUESS (medium) */) {
    SKD_FN(140198080);
    Struct_140198080_holder* holder /* src: GUESS (low) */ = (Struct_140198080_holder*)this;
    TagScope_140198080 tag(0x51);  // src: GUESS (low)
    TESActorBase* objectRef = (TESActorBase*)(*(char**)&src->data.objectReference);  // src: GUESS (medium)
    TESNPC_AttachHead((TESNPC*)objectRef, src, &holder->faceGenNiNode);
    NiAVObject* node3D = src->Get3D1(false);  // src: GUESS (medium)
    BSShaderProperty_SetFadeNodeRecurse(holder->faceGenNiNode, (BSFadeNode*)node3D);
    Struct_140198080_current* current = holder->faceGenNiNode;  // src: GUESS (low)
    if (current) {
        unsigned outVal;  // src: GUESS (low)
        current->unk15C = *((Actor*)src)->GetActorHandle(&outVal);
    }
    unsigned char bit = objectRef->actorData.actorBaseFlags >> 5;  // src: GUESS (low)
    if ((bit & 1) == 0) {
        Actor_CallCurrentProcess_96ba0(src, &holder->faceGenGeomEntry);
    }
}
