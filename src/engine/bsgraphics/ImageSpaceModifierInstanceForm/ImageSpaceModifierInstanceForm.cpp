// ImageSpaceModifierInstanceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceForm.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/NiAVObject.h"
#include "types/TESImageSpaceModifier.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "types/TESForm.h"
#include "types/TESDataHandler.h"
#include "types/TES.h"

namespace {
// Struct_1402a3940_result: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a3940_result {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}
struct TES;

namespace {
// Struct_1402a3940_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3940_node {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3940_node) == 0x10, "Struct_1402a3940_node layout");
}

namespace {
// Struct_1402a3940_listSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a3940_listSlot {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3940_listSlot) == 0x10, "Struct_1402a3940_listSlot layout");
}
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_14181e860[];
typedef long long (*VF)(...);
extern "C" long _tls_index;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" TES* DAT_1432303b8;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* DAT_1431a57c8;
extern "C" void* DAT_1431a57d0;
namespace {
struct ImgSpaceHold {
    char* o;
    ~ImgSpaceHold() {}
};

__forceinline void imgSpaceRelease(ImageSpaceModifierInstanceForm* form /* src: GUESS (medium) */) {
    volatile long* counter;  // src: GUESS (low)
    void** lastRef;  // src: GUESS (medium)
    counter = (volatile long*)(*(char**)&form->lastTarget);
    (void)counter;
    lastRef = (void**)form->lastTarget;
    if (lastRef) {
        *(void***)&form->lastTarget = 0;
        if (_InterlockedExchangeAdd((volatile long*)((char*)lastRef + 8), -1) == 1)
            ((NiRefObject*)lastRef)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
    }
}
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1402a3bc0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a3bc0_extra;
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_ctor_a35b0(void*, void*, float, float, void*);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
namespace {
__forceinline void* mmAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
}
namespace {
struct Obj {
    void** vtbl;  // set by sub_1402a35b0 (retail vtable); slot +8 = release
    volatile long rc;
    __forceinline void Del() { ((void (*)(void*))(*(const NiRefObject_vtbl**)this)->DeleteThis)(this); }  // class: GUESS (confidence: medium) (read, not recorded)
    static void* operator new(unsigned long long) { return mmAlloc(0x50); }
    static void operator delete(void*) {}
    Obj(void* a1, float p, float a2, void* a3) { (void)ImageSpaceModifierInstanceForm_ctor_a35b0(this, a1, p, a2, a3); }
};
}
namespace {
struct Node {
    Obj* obj;
    Node* next;
    static void* operator new(unsigned long long) { return mmAlloc(0x10); }
    static void operator delete(void*) {}
    Node(Obj* o) {
        obj = o;
        _InterlockedIncrement(&o->rc);
        obj = o;
        next = 0;
    }
};
}
extern "C" float DAT_1431a5810;
extern "C" void TESImageSpaceModifier_Apply(TESImageSpaceModifier* self, float startTime, float intensity, NiAVObject* targetNode);
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);
extern "C" TESDataHandler* DAT_14219ded8;
struct ImageSpaceModifierInstanceForm;
struct NiAVObject;
extern "C" float DAT_141b5be28;
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_Trigger_a3940(void* self, float param_2, NiAVObject* param_3);
// 1402a3940
namespace {
struct Array880 {
    void** data;
    uint64_t unk888;
    uint32_t size;

    __forceinline void** begin() {
        return size ? data : nullptr;
    }
    __forceinline void** end() {
        return size ? data + size : nullptr;
    }
};
}
namespace {
// Struct_1402a4100_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4100_curNode {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4100_curNode) == 0xC, "Struct_1402a4100_curNode layout");
}
namespace {
// Struct_1402a4100_DAT_1431a57c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a4100_DAT_1431a57c8 {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4100_DAT_1431a57c8) == 0x28, "Struct_1402a4100_DAT_1431a57c8 layout");
}
namespace {
// Struct_1402a4100_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4100_newNode {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (low) (field of ImageSpaceModifierInstanceForm)
};
static_assert(sizeof(Struct_1402a4100_newNode) == 0x28, "Struct_1402a4100_newNode layout");
}
namespace {
// Struct_1402a4100_firstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4100_firstEntry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4100_firstEntry) == 0x10, "Struct_1402a4100_firstEntry layout");
}
struct LNode;
extern "C" void* BSSimpleList_delete_a5460(void* self, unsigned int flags);
extern "C" void* NiPointer_ImageSpaceModifierInstance_assign(void* listSlot /* src: GUESS (medium) list head slot */, void* entry /* src: GUESS (medium) list entry being unlinked */);
extern "C" float DAT_1431a57d8;
extern "C" int DAT_1431a57dc;
namespace {
struct NodeRef {
    char* p;  // src: GUESS (medium) refcounted node held by the guard
    ~NodeRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
namespace {
// Struct_1402a4270_DAT_1431a57d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a4270_DAT_1431a57d0 {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ImageSpaceModifierInstanceForm)
};
static_assert(sizeof(Struct_1402a4270_DAT_1431a57d0) == 0x10, "Struct_1402a4270_DAT_1431a57d0 layout");
}
namespace {
// Struct_1402a4270_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4270_a2 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4270_a2) == 0x10, "Struct_1402a4270_a2 layout");
}
namespace {
// Struct_1402a4270_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4270_listHead {
    void* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4270_listHead) == 0x8, "Struct_1402a4270_listHead layout");
}
namespace {
// Struct_1402a4270_firstNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4270_firstNode {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4270_firstNode) == 0x10, "Struct_1402a4270_firstNode layout");
}
namespace {
// Struct_1402a4270_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a4270_cursor {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4270_cursor) == 0x10, "Struct_1402a4270_cursor layout");
}
extern "C" float DAT_1420d68d4;

// sub_1402a3560  name: ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm  // src: FO4_PDB (??0ImageSpaceModifierInstanceForm@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 5.5 above the next one)
// sub_1402a3560: ImageSpaceModifierInstanceForm ctor (base ctor call, vptr set, zero fields)
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::Construct_1402a3560() {
    SKD_FN(1402a3560);
    NiObject_ctor(this);
    *(unsigned*)(&this->strength) = 0;
    this->target = nullptr;
    *(char**)this = ImageSpaceModifierInstanceForm_vftable;
    *(unsigned long long*)(&this->age) = 0;
    this->imod = nullptr;
    this->lastImageSpaceMod = 0;
    *(unsigned*)(&this->lastStrength) = 0;
    this->lastTarget = 0;
    this->transitionTime = 0;
    this->isWeather = 0;
    return this;
}

// sub_1402a3940  name: ImageSpaceModifierInstanceForm::Trigger  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402a3940 - create a timed/tracked effect object for a form (param_1) and
// register it on the global process list (DAT_1432303b8+0x108). Under the TLS
// tag-scope (TLS+0x768:=0x21), allocates 0x50 bytes (MM), builds it via
// sub_1402a35b0 (magic float 0xc61c4400 = -10001.0f), appends to the singly-linked list (growing a
// 0x10-byte node when the head slot is taken), and returns the addref'd object.
long long* ImageSpaceModifierInstanceForm::Trigger(float strength /* src: GUESS (low) */, BSFadeNode* extraData /* src: GUESS (low) */) {
    SKD_FN(1402a3940);
    TESImageSpaceModifier* self /* src: GUESS (medium) */ = (TESImageSpaceModifier*)this;
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
    unsigned savedTagScope = tlsData->memContext;  // src: GUESS (medium)
    tlsData->memContext = 0x21;

    ImageSpaceModifierInstanceForm* result = 0;  // src: GUESS (high)
    if (self != nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ImageSpaceModifierInstanceForm* rawMem = (ImageSpaceModifierInstanceForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high)
        if (rawMem == nullptr)
            result = 0;
        else
            result = rawMem->Construct_1402a35b0(self, -10001.0f, strength, extraData);
        if (result != 0)
            _InterlockedExchangeAdd((long*)&result->_refCount, 1);
        if (result != 0) {
            Struct_1402a3940_listSlot* listSlot = (Struct_1402a3940_listSlot*)&g_tes->activeImageSpaceModifiers.item;  // src: GUESS (medium)
            for (Struct_1402a3940_node* node = (Struct_1402a3940_node*)*(long long**)&g_tes->activeImageSpaceModifiers.next; node != 0;  // src: GUESS (medium)
                 node = (Struct_1402a3940_node*)node->next)
                listSlot = (Struct_1402a3940_listSlot*)node;
            if (listSlot->item == 0) {
                _InterlockedExchangeAdd((long*)&result->_refCount, 1);
                listSlot->item = (long long)result;
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                if (newNode == 0) {
                    listSlot->next = 0;
                } else {
                    *newNode = (long long)result;
                    _InterlockedExchangeAdd((long*)&result->_refCount, 1);
                    *newNode = (long long)result;
                    ((Struct_1402a3940_result*)newNode)->next = 0;
                    listSlot->next = (long long)newNode;
                }
            }
        }
        if (result != 0) {
            long long prevRefCount = _InterlockedExchangeAdd((long*)&result->_refCount, -1);  // src: GUESS (high)
            if ((int)prevRefCount == 1)
                ((VF)(*(const NiRefObject_vtbl**)((long long*)result))->DeleteThis)((long long*)result);
        }
    }
    tlsData->memContext = savedTagScope;
    return (long long*)result;
}

// sub_1402a4540  name: ImageSpaceModifierInstanceForm::PrintInfo  // src: COMMONLIB (vtable slot 0x28: void PrintInfo(char* a_dstBuf) override)
// Formats a debug description string of a1's two string-producing objects (or fallback text) into a2 (cap 0x800).
void ImageSpaceModifierInstanceForm::PrintInfo(char* dstBuf /* src: GUESS (low) */) {
    SKD_FN(1402a4540);
    char* lastObj = (char*)this->lastImageSpaceMod;  // src: GUESS (low)
    TESImageSpaceModifier* imod = this->imod;
    if (lastObj) {
        const char* editorId;  // src: GUESS (low)
        const char* lastDesc;  // src: GUESS (low)
        if (imod) {
            editorId = imod->GetFormEditorID();
            lastObj = (char*)this->lastImageSpaceMod;
        } else {
            editorId = "(nullptr)";
        }
        // vtable slot 0x32 of lastObj; its class header is not shown
        lastDesc = (*(char* (**)(void*))(*(char**)lastObj + 0x190))(lastObj);
        return (void)(crt_sprintf_s_18990(dstBuf, 0x800, "B %s %s", editorId, lastDesc));  // src: GUESS (low)
    } else {
        const char* editorId;  // src: GUESS (low)
        const char* prefix;  // src: GUESS (low)
        if (imod)
            editorId = imod->GetFormEditorID();
        else
            editorId = "(nullptr)";
        prefix = " ";
        if (this->isWeather)  // byte at 0x10 (unk10 low byte); kept as a byte read
            prefix = "W";
        return (void)(crt_sprintf_s_18990(dstBuf, 0x800, "%s %s Str: %1.3f ", prefix, editorId, this->strength));  // src: GUESS (low)
    }
}

// sub_1402a5350  name: ImageSpaceModifierInstanceForm::~ImageSpaceModifierInstanceForm  // src: GUESS (confidence: high) (file path and existing dtor comment)
void** ImageSpaceModifierInstanceForm::Destruct() {
    SKD_FN(1402a5350);
    {
        ImgSpaceHold guard;  // src: GUESS (medium)
        guard.o = (char*)this;
        // reset vtable to the base form before releasing members
        *(char**)this = ImageSpaceModifierInstanceForm_vftable;
        imgSpaceRelease(this);
        // clear any global refs that still point at this instance
        if ((void*)ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance == (void*)this)
            ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance = 0;
        if ((void*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance == (void*)this)
            ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = 0;
        {
            NiRefObject* lastRef = (NiRefObject*)*(void***)&this->lastTarget;  // src: GUESS (medium)
            if (lastRef && _InterlockedExchangeAdd((volatile long*)&lastRef->_refCount, -1) == 1)
                lastRef->DeleteThis();
        }
    }
    return this->ImageSpaceModifierInstance::Destruct();
}

// sub_1402a55a0  name: ImageSpaceModifierInstanceForm::~ImageSpaceModifierInstanceForm  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceModifierInstanceForm() override)
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1402a55a0);
    (*(void**)this) = ImageSpaceModifierInstanceForm_vftable;
    NiRefObject* refHolder = (NiRefObject*)*(void**)&this->lastTarget;  // src: GUESS (medium)
    if (refHolder) {
        *(void**)&this->lastTarget = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
            refHolder->DeleteThis();
    }
    // clear any global slots still pointing at this instance
    ImageSpaceModifierInstanceForm* globalSlot0 = (ImageSpaceModifierInstanceForm*)ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance;  // src: GUESS (low)
    if (globalSlot0 == this) globalSlot0 = 0;
    ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance = globalSlot0;
    ImageSpaceModifierInstanceForm* globalSlot1 = (ImageSpaceModifierInstanceForm*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance;  // src: GUESS (low)
    if (globalSlot1 == this) globalSlot1 = 0;
    ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = globalSlot1;
    NiRefObject* refHolder2 = (NiRefObject*)*(void**)&this->lastTarget;  // src: GUESS (medium)
    if (refHolder2 && _InterlockedExchangeAdd((volatile long*)&refHolder2->_refCount, -1) == 1)
        refHolder2->DeleteThis();
    this->ImageSpaceModifierInstance::Destruct();
    if (freeFlag & 1)
        operator_delete_sized(this, 0x50u);
    return this;
}

// sub_1402a3bc0  name: ImageSpaceModifierInstanceForm::TriggerIfNotActive  // src: LE_MAP (?TriggerIfNotActive@ImageSpaceModifierInstanceForm@@SAPAV1@PAVTESImageSpaceModifier@@MPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESImageSpaceModifier::TriggerIfNotActive)
// static
void* ImageSpaceModifierInstanceForm::TriggerIfNotActive(TESImageSpaceModifier* self, float weight /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(1402a3bc0);
    Opaque_1402a3bc0_extra* extra /* src: GUESS (low) */ = (Opaque_1402a3bc0_extra*)extra__p;
    TagScope tag(0x21);
    Obj* result = 0;  // src: GUESS (medium) returned object, null if already listed
    if (self) {
        Node** cursor = (Node**)((*(char**)&g_tes) + 0x108);  // src: GUESS (medium) list head
        if (cursor) {
            do {
                Obj* entry = (Obj*)*cursor;  // src: GUESS (medium) current list entry
                if (entry) {
                    typedef char* (*G)(void*);
                    G getTarget = *(G*)(*(char**)entry + 0x138);  // src: GUESS (medium) vtbl slot +0x138
                    if (getTarget(entry) && *(void**)(getTarget(entry) + 0x28) == (void*)self) goto done;
                }
                cursor = (Node**)cursor[1];
            } while (cursor);
        }
        {
            result = new Obj((void*)self, -10001.0f, weight, (void*)extra);
            if (result) _InterlockedIncrement(&result->rc);
            Node** tail = (Node**)((*(char**)&g_tes) + 0x108);  // src: GUESS (medium) list head, walked to tail
            if (result) {
                for (Node** it = (Node**)tail[1]; it; it = (Node**)it[1]) tail = it;  // src: GUESS (medium) iterator
                if (*tail) {
                    Node* node = new Node(result);  // src: GUESS (medium) new list node
                    tail[1] = node;
                } else {
                    _InterlockedIncrement(&result->rc);
                    *tail = (Node*)result;
                }
            }
            if (result && _InterlockedExchangeAdd(&result->rc, -1) == 1) result->Del();
        }
    }
done:
    return result;
}

// sub_1402a3670  name: ImageSpaceModifierInstanceForm::Apply  // src: COMMONLIB (vtable slot 0x26: void Apply() override)
// sub_1402a3670: updates default float at +0x20 if unset and tail-calls sub_1402a6fb0
void ImageSpaceModifierInstanceForm::Apply() {
    SKD_FN(1402a3670);
    float strength = this->strength;
    if (strength > 0.0f || this->lastStrength > 0.0f) {
        TESImageSpaceModifier* imod = this->imod;
        if (imod) {
            if (this->age <= -10001.0f)
                this->age = g_Main_OnIdle_float;
            TESImageSpaceModifier_Apply(imod, this->age, strength, this->target);
        }
    }
}

// sub_1402a37d0  name: ImageSpaceModifierInstanceForm::CreateInstance  // src: FO4_PDB (order: between 1402a36d0 and 1402a3940; position, no other candidate close, 1 direct neighbour paired; FO4 size 283, here 349)
// static
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::CreateInstance(char* nameRef /* src: GUESS (low) */) {
    SKD_FN(1402a37d0);
    TESForm* found = 0;  // src: GUESS (high)
    TESDataHandler* list = g_pTESDataHandler;  // src: GUESS (medium) (global list holder)
    unsigned count = list->formArrays[90].size;  // src: GUESS (medium)
    void** entry = 0;  // src: GUESS (medium)
    if (count)
        entry = (void**)list->formArrays[90].data;
    while (1) {
        void** end = 0;  // src: GUESS (medium)
        if (count)
            end = (void**)((char*)list->formArrays[90].data + 8ULL * count);
        if (entry == end)
            break;
        TESForm* object = (TESForm*)*entry;  // src: GUESS (medium)
        void* objName;  // src: GUESS (medium)
        if (object && (objName = (void*)object->GetFormEditorID(),
                       BSFixedString_EqualsNoCase(nameRef, (const char*)objName))) {
            found = object;
            count = list->formArrays[90].size;
            if (count)
                entry = (void**)((char*)list->formArrays[90].data + 8ULL * count);
            else
                entry = 0;
        } else {
            ++entry;
            count = list->formArrays[90].size;
        }
    }
    if (!found)
        return nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ImageSpaceModifierInstanceForm* mem = (ImageSpaceModifierInstanceForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) (raw allocation)
    ImageSpaceModifierInstanceForm* inst = mem;  // src: GUESS (medium)
    if (!mem)
        return nullptr;
    NiObject_ctor(mem);
    inst->strength = 1.0f;  // strength = 1.0f (bit pattern)
    inst->target = 0;
    inst->age = -10001.0f;  // age = -10001.0f (bit pattern)
    inst->flags = 0;
    (*(void**)inst) = ImageSpaceModifierInstanceForm_vftable;
    inst->imod = (TESImageSpaceModifier*)found;
    inst->lastImageSpaceMod = 0;
    *(unsigned int*)&inst->lastStrength = 0;  // lastStrength = 0.0f
    inst->lastTarget = 0;
    inst->transitionTime = 0;
    inst->isWeather = 0;
    return inst;  // src: GUESS (low)
}

// sub_1402a3af0  name: ImageSpaceModifierInstanceForm::Trigger  // src: FO4_PDB (order: between 1402a3940 and 1402a3dd0; position, no other candidate close, 2 direct neighbours paired; FO4 size 168, here 191)
// sub_1402a3af0: find entry by name in DAT_14219ded8 array and call sub_1402a3940
// static
long long* ImageSpaceModifierInstanceForm::Trigger_1402a3af0(const char** name /* src: GUESS (medium) */) {
    SKD_FN(1402a3af0);
    TESDataHandler* manager = g_pTESDataHandler;  // src: GUESS (medium) (global manager object)
    long long match = 0;  // src: GUESS (medium) (first entry whose name matches)
    Array880* entries = (Array880*)(&manager->formArrays[90]);  // src: GUESS (medium) (entry array at +0x880)
    // sub_1402a3940 is ImageSpaceModifierInstanceForm::Trigger; it is called with the match (or 0).
    for (void** it = entries->begin(); it != entries->end();) {  // src: GUESS (medium) (iterator over entry array)
        void* item = *it;  // src: GUESS (medium)
        // Compare the name against each entry's virtual name getter (slot 0x190).
        if (item && BSFixedString_EqualsNoCase(name, ((TESForm*)item)->GetFormEditorID())) {
            match = (long long)item;
            it = entries->end();
        } else {
            ++it;
        }
    }
    return (long long*)ImageSpaceModifierInstanceForm_Trigger_a3940((void*)match, kFloat_1_copy10, 0);
}

// sub_1402a4100  name: ImageSpaceModifierInstanceForm::TriggerCrossFade  // src: LE_MAP (?TriggerCrossFade@ImageSpaceModifierInstanceForm@@SAXPAVTESImageSpaceModifier@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Swaps the current refcounted node in the global tree slot for a freshly built one, then stores the saved float.
// static
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::TriggerCrossFade(ImageSpaceModifierInstanceForm* self /* src: GUESS (low) */, float strength /* src: GUESS (medium) */) {
    SKD_FN(1402a4100);
    char** activeListHead;  // src: GUESS (medium) TES + 0x108 list slot
    Struct_1402a4100_firstEntry* firstEntry;  // src: GUESS (medium) first element of the list
    char** cursor;  // src: GUESS (medium) list walk position
    char** prevEntry;  // src: GUESS (medium) element before cursor
    NiRefObject* staleNode;  // src: GUESS (medium) node to release
    Struct_1402a4100_newNode* newNode;  // src: GUESS (medium) freshly built node
    Struct_1402a4100_curNode* curNode;  // src: GUESS (medium) current node from the global slot

    {
        NodeRef g;
        g.p = nullptr;
        curNode = (Struct_1402a4100_curNode*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance;
        if (!curNode)
            goto L19;
        _InterlockedIncrement((volatile long*)&curNode->refCount);
        g.p = (char*)curNode;
        activeListHead = (char**)&((TES*)g_tes)->activeImageSpaceModifiers;
        firstEntry = (Struct_1402a4100_firstEntry*)*(char***)&g_tes->activeImageSpaceModifiers.next;
        if (firstEntry || *activeListHead) {
            cursor = activeListHead;
            prevEntry = activeListHead;
            while (*cursor != (char*)curNode) {
                prevEntry = cursor;
                cursor = (char**)cursor[1];
                if (!cursor)
                    goto L16;
            }
            if (cursor == activeListHead) {
                if (!firstEntry) {
                    staleNode = (NiRefObject*)*activeListHead;
                    if (staleNode) {
                        *activeListHead = nullptr;
                        if (_InterlockedExchangeAdd((volatile long*)&staleNode->_refCount, -1) == 1)
                            staleNode->DeleteThis();
                    }
                    goto L16;
                }
                *(char**)&g_tes->activeImageSpaceModifiers.next = (char*)firstEntry->next;
                NiPointer_ImageSpaceModifierInstance_assign(activeListHead, firstEntry);
                firstEntry->next = nullptr;
                cursor = (char**)firstEntry;
            } else {
                prevEntry[1] = cursor[1];
                cursor[1] = nullptr;
            }
            BSSimpleList_delete_a5460(cursor, 1);
        }
    L16:;
    }
L19:
    if (ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance) {
        ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance;
        ((Struct_1402a4100_DAT_1431a57c8*)ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance)->flags &= ~2u;
        ((Struct_1402a4100_DAT_1431a57c8*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance)->flags |= 4u;
    } else {
        ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = nullptr;
    }
    newNode = (Struct_1402a4100_newNode*)self->Trigger(0.0f, 0);
    ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance = newNode;
    newNode->flags |= 2u;
    ImageSpaceModifierInstanceForm_fCrossFadeDuration = strength;
    g_BGSSaveLoadGlobalData_float = 0;
    return (ImageSpaceModifierInstanceForm*)newNode;
}

// sub_1402a4270  name: ImageSpaceModifierInstanceForm::UpdateCrossFade  // src: FO4_PDB (?UpdateCrossFade@ImageSpaceModifierInstanceForm@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402a4270: per-frame blend of two cached refs with decaying timer; updates list at mgr+0x108
// static
long long ImageSpaceModifierInstanceForm::UpdateCrossFade(long long a1, void* a2__p) {
    SKD_FN(1402a4270);
    Struct_1402a4270_a2* previous = (Struct_1402a4270_a2*)a2__p;
    volatile long* heldRef = (volatile long*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance;  // src: GUESS (medium) cached ref held for this frame
    long long returnValue = 0;  // src: GUESS (low) return value, the second cached ref or 0
    if (ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance || ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance) {
        float timer = (*(float*)&g_BGSSaveLoadGlobalData_float) + g_BSFadeNode_UpdateFadeAmount_float_2;  // src: GUESS (medium) decaying timer, advanced per frame
        (*(float*)&g_BGSSaveLoadGlobalData_float) = timer;
        if (timer > ImageSpaceModifierInstanceForm_fCrossFadeDuration) {
            timer = ImageSpaceModifierInstanceForm_fCrossFadeDuration;
            (*(float*)&g_BGSSaveLoadGlobalData_float) = ImageSpaceModifierInstanceForm_fCrossFadeDuration;
        }
        float blend = timer / ImageSpaceModifierInstanceForm_fCrossFadeDuration;  // src: GUESS (medium) normalized progress 0..1
        float complement = kFloat_1_copy10 - blend;  // src: GUESS (medium) inverse blend weight
        Struct_1402a4270_listHead* listHead;  // src: GUESS (medium) address of mgr+0x108 list head
        Struct_1402a4270_firstNode* firstNode;  // src: GUESS (medium) first entry of the list
        Struct_1402a4270_cursor* cursor;  // src: GUESS (medium) list walk cursor
        if (!ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance)
            goto LABEL_29;
        // not != 0: with a duration of 0 it is not a number, and the fade is over
        if (complement < 0.0f || complement > 0.0f) {
            ((ImageSpaceModifierInstanceForm*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance)->strength = complement;
        LABEL_29:
            returnValue = (long long)ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance;
            if (ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance)
                ((ImageSpaceModifierInstanceForm*)ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance)->strength = blend;
            return returnValue;  // src: GUESS (low)
        }
        if (ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance)
            _InterlockedIncrement((volatile long*)((Struct_1402a4270_DAT_1431a57d0*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance)->_refCount);
        listHead = (Struct_1402a4270_listHead*)&g_tes->activeImageSpaceModifiers;
        if (heldRef) {
            firstNode = (Struct_1402a4270_firstNode*)*(void***)&g_tes->activeImageSpaceModifiers.next;
            if (firstNode || listHead->item) {
                cursor = (Struct_1402a4270_cursor*)&g_tes->activeImageSpaceModifiers;
                previous = (Struct_1402a4270_a2*)&g_tes->activeImageSpaceModifiers;
                while (cursor->item != (void*)heldRef) {
                    previous = (Struct_1402a4270_a2*)cursor;
                    cursor = (Struct_1402a4270_cursor*)cursor->next;
                    if (!cursor)
                        goto LABEL_24;
                }
                if ((void**)cursor == (void**)listHead) {
                    if (!firstNode) {
                        volatile long* held = (volatile long*)listHead->item;  // src: GUESS (medium) head ref to release
                        if (held) {
                            listHead->item = nullptr;
                            if (_InterlockedExchangeAdd(held + 2, 0xFFFFFFFF) == 1)
                                ((void (*)(volatile long*, long long))(*(const NiRefObject_vtbl**)held)->DeleteThis)(held, (long long)previous);  // class: GUESS (confidence: high) (read, not recorded)
                        }
                        goto LABEL_24;
                    }
                    *(void**)&g_tes->activeImageSpaceModifiers.next = firstNode->next;
                    ((void* (*)(void* a, void* b))NiPointer_ImageSpaceModifierInstance_assign)(listHead, firstNode);
                    firstNode->next = nullptr;
                    cursor = (Struct_1402a4270_cursor*)firstNode;
                } else {
                    previous->next = (long long)cursor->next;
                    cursor->next = nullptr;
                }
                BSSimpleList_delete_a5460(cursor, 1);
            }
        }
    LABEL_24:
        if (heldRef && _InterlockedExchangeAdd(heldRef + 2, 0xFFFFFFFF) == 1)
            ((void (*)(volatile long*, long long, void**))(*(const NiRefObject_vtbl**)heldRef)->DeleteThis)(heldRef, (long long)previous, (void**)listHead);  // class: GUESS (confidence: high) (read, not recorded)
        ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = nullptr;
        goto LABEL_29;
    }
    return returnValue;  // src: GUESS (low)
}
