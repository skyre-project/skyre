// BGSMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMessage.h
#include "types/BSStringPool__Entry.h"
#include "types/BGSMessageListNode.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSMessage.h"
#include "types/TESDescription.h"
#include <stdint.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/Struct_1403241f0.h"

namespace {
// Struct_140324570_a0: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140324570_a0 {
    unsigned char _pad_0[0x20];
    void* secondVtable;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* thirdVtable;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    void* icon;  // 40  src: GUESS (low) (field of BGSMessage)
    unsigned char _pad_48[0x8];
    void* headButton;                        // 50  src: GUESS (medium)
    void* nextButtonNode;                        // 58  src: GUESS (medium)
};
}

namespace {
// Struct_1403235f0_fullName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403235f0_fullName {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char fullName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403235f0_fullName) == 0x10, "Struct_1403235f0_fullName layout");
}

namespace {
// Struct_140323d00_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140323d00_v3 {
    unsigned char _pad_0[0x8];
    void* conditions;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140323d00_v3) == 0x10, "Struct_140323d00_v3 layout");
}

// Opaque_1403237c0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403237c0_p;

// Opaque_140323d00_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140323d00_v3;

namespace {
// Struct_140323b80_tlsp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140323b80_tlsp {
    void* blk;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140323b80_tlsp) == 0x8, "Struct_140323b80_tlsp layout");
}

namespace {
// Struct_140323b80_blk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140323b80_blk {
    unsigned char _pad_0[0x774];
    unsigned int unk774;  // 774
};
static_assert(sizeof(Struct_140323b80_blk) == 0x778, "Struct_140323b80_blk layout");
}

namespace {
// Struct_140323b80_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140323b80_v7 {
    long long button;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140323b80_v7) == 0x10, "Struct_140323b80_v7 layout");
}
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" TESDescription* TESDescription_ctor(char* self);  // 1401e1200
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141833328[];
extern "C" char vtbl_141833508[];
extern "C" char vtbl_141833540[];
struct Node;
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Struct_1403241f0;
extern "C" void* ClearNodeListRecursive(void** node);  // 1403244a0
extern "C" void TESCondition_dtor(void** list);  // 1404a6810
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* vtbl_1417df548;
namespace {
struct SizedDeleter {
    static __forceinline void free10(void* p) noexcept {
        operator_delete_sized(p, 0x10);
    }
};

struct BaseFormGuard {
    void** self;
    __forceinline ~BaseFormGuard() noexcept {
        ((TESForm*)self)->Destruct();
    }
};
}
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* rec);  // 1401e12f0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, char* rec);  // 1401e83d0
extern "C" long long BGSLocalizedString_LoadChunk(char** out, TESFile* file);  // 14020d450
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_Load(void** self, char* apFile);  // 1404a6870
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TagScope {
    unsigned old;
    __forceinline explicit TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct SnamBase {
    void* p0;
    __forceinline SnamBase() {
        BGSLocalizedString_ctor(this);
    }
};

struct SnamSub {
    void* p1;
    __forceinline SnamSub() {
        TESCondition_ctor((char*)this);
    }
};

struct SnamObj : SnamBase {
    SnamSub sub;
    __forceinline SnamObj() : SnamBase(), sub() {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct ListNode {
    SnamObj* item;
    ListNode* next;
    __forceinline ListNode(SnamObj* it) : item(it), next(nullptr) {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" void TESCondition_InitItem(char* a, char* b);  // 1404a6940
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7200[];
extern "C" char DAT_1420de418[];
extern "C" long DAT_14332dedc;
extern "C" unsigned int DAT_14369a278;
extern "C" void** BSSimpleList_MESSAGEBOX_BUTTON_RemoveAll(Struct_1403241f0* list, long long (*callback)(void*, long long), s64 arg);  // 1403246a0
namespace {
struct SizedDeleter_140324570 {
    static __forceinline void free10(void* p) noexcept {
        operator_delete_sized(p, 0x10);
    }
    static __forceinline void free68(void* p) noexcept {
        operator_delete_sized(p, 0x68);
    }
};
}
namespace {
// Struct_140323e90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140323e90_self {
    unsigned char _pad_0[0x50];
    unsigned char menuButtons[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSMessage)
    void* nextButton;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140323e90_self) == 0x60, "Struct_140323e90_self layout");
}
namespace {
struct Struct_140323e90_cur;
}
// Opaque_140323e90_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140323e90_node;
namespace {
// Struct_140323e90_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140323e90_cur {
    unsigned char _pad_0[0x8];
    Struct_140323e90_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140323e90_cur) == 0x10, "Struct_140323e90_cur layout");
}
struct MemoryManager;
namespace {
// Struct_140323e90_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140323e90_newNode {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140323e90_newNode) == 0x10, "Struct_140323e90_newNode layout");
}
extern "C" __declspec(dllimport) int isdigit(int character);
namespace {

enum State {
    kText,
    kFlags,  // behind '%'
    kWidth,
    kPrecisionStart,  // behind '.'
    kPrecision,
    kConversion,  // at the letter
};

constexpr unsigned kMaxValues = 10;

}
// namespace
namespace {
// Struct_1403241f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403241f0_node {
    unsigned char _pad_0[0x8];
    unsigned char conditions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403241f0_node) == 0x10, "Struct_1403241f0_node layout");
}
namespace {
// Struct_1403241f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403241f0_self {
    unsigned char _pad_0[0x50];
    unsigned char menuButtons[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSMessage)
    void* tailNode;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1403241f0_self) == 0x60, "Struct_1403241f0_self layout");
}
namespace {
// Struct_1403241f0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403241f0_cur {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403241f0_cur) == 0x10, "Struct_1403241f0_cur layout");
}
typedef struct Node_1403241f0 Node_1403241f0;
typedef long long (*FreeFn)(void*, unsigned int);

// sub_1403235f0  name: BGSMessage::BGSMessage  // src: LE_MAP (??0BGSMessage@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403235f0 -- BGSMessage ctor: TESForm base, TESFullName at +0x20 (BSFixedString +0x28), TESDescription at
// +0x30; final vptrs vtbl_141833328 / vtbl_141833508 / vtbl_141833540; form type +0x1a = 0x69; icon/quest/buttons
// +0x40/+0x48/+0x50/+0x58 null; flags +0x60 = 1, display time +0x64 = 2. Returns this.
// (Promoted from drafts: vtables were DAT_ names.)
BGSMessage* BGSMessage::Construct() {
    SKD_FN(1403235f0);
    try {
        this->TESForm::Construct();
        // +0x20 is the TESFullName sub-object
        Struct_1403235f0_fullName* fullName = (Struct_1403235f0_fullName*)&static_cast<TESFullName&>(*this);  // src: GUESS (medium)
        fullName->vtbl = vtbl_1417e1430;
        BGSLocalizedString_ctor(&fullName->fullName);
        TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));
        *(void**)this = vtbl_141833328;
        fullName->vtbl = vtbl_141833508;
        *(void**)&static_cast<TESDescription&>(*this) = vtbl_141833540;
        this->menuButtons.item = nullptr;
        this->menuButtons.next = nullptr;
        this->formType = 0x69;
        this->icon = nullptr;
        this->flags = 1;
        this->displayTime = 2;
        this->ownerQuest = nullptr;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1403236a0  name: BGSMessage::~BGSMessage  // src: GUESS (confidence: high) (resets vtables in sequence, drains owned node list, then calls base-class teardown)
// sub_1403236a0: BGSMessage destructor
void* BGSMessage::Destruct() {
    SKD_FN(1403236a0);
    *((void**)this) = &(*(void**)&vtbl_141833328);
    ((void**)this)[4] = &(*(void**)&vtbl_141833508);
    ((void**)this)[6] = &(*(void**)&vtbl_141833540);
    ((void**)this)[8] = nullptr;

    // Drain the owned entry list: each pass detaches one node and frees it.
    while (true) {
        BGSMessageListNode* node = (BGSMessageListNode*)((void**)this)[11];  // src: GUESS (medium)
        if (!node && !((void**)this)[10])
            break;
        BSStringPool__Entry* entry = (BSStringPool__Entry*)((void**)this)[10];  // src: GUESS (medium)
        if (node) {
            ((void**)this)[11] = node->next;
            ((void**)this)[10] = node->data;
            node->next = nullptr;
            ClearNodeListRecursive((void**)node);
            SizedDeleter::free10(node);
        } else {
            ((void**)this)[10] = nullptr;
        }
        if (entry) {
            TESCondition_dtor((void**)&entry->_crc);
            BSFixedString_Release((clib::BSFixedString*)entry);
            SizedDeleter::free10(entry);
        }
    }

    ClearNodeListRecursive((void**)this + 10);
    ((void**)this)[6] = &vtbl_1417df548;
    ((void**)this)[4] = &(*(void**)&vtbl_1417e1430);
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = &vtbl_1417df548;
    return this->TESForm::Destruct();
}

// sub_1403237c0  name: BGSMessage::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403237c0: TESForm subrecord loader (OBND, EDID, VMAD, DESC, CTDA, FULL, DNAM, ENAM, MNAM, TNAM, SNAM)
bool BGSMessage::Load(TESFile* mod) {
    SKD_FN(1403237c0);
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);
    SnamObj* cur = nullptr;
    for (unsigned tag = mod->GetCurrentSubRecordType(); tag; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {  // EDID
            TagScope ts(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_1403237c0_p* p = (Opaque_1403237c0_p*)buf.ptr;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x43534544:  // DESC
            ::TESDescription_LoadDescriptionData(this ? (char*)&static_cast<TESDescription&>(*this) : nullptr, mod);
            break;
        case 0x41445443:  // CTDA
            if (cur)
                TESCondition_Load(&cur->sub.p1, (char*)mod);
            break;
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : nullptr, (char*)mod);
            break;
        case 0x4D414E44:  // DNAM
            mod->ReadData(&this->flags, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                this->flags = _byteswap_ulong(this->flags);
            break;
        case 0x4D414E49: {  // INAM
            unsigned val = 0;
            mod->ReadData(&val, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->icon = val;
            break;
        }
        case 0x4D414E51: {  // QNAM
            unsigned val = 0;
            mod->ReadData(&val, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->ownerQuest = val;
            break;
        }
        case 0x4D414E54:  // TNAM
            mod->ReadData(&this->displayTime, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                this->displayTime = _byteswap_ulong(this->displayTime);
            break;
        case 0x54585449: {  // ITXT (retail: DNAM + 5 + 8 + 3 + 0x71705F5 = 0x54585449; was 0x54584B49 "IKXT": no message button was loaded)
            TagScope ts(0x5A);
            cur = new SnamObj();
            BGSLocalizedString_LoadChunk((char**)cur, mod);
            if (cur) {
                ListNode* tail = (ListNode*)&this->menuButtons;
                for (ListNode* i = tail->next; i; i = i->next)
                    tail = i;
                if (tail->item) {
                    tail->next = new ListNode(cur);
                } else {
                    tail->item = cur;
                }
            }
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_140323b80  name: BGSMessage::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140323b80: flag-gated form resolve (two RTDynamicCasts) + TLS-slot list walk, then sub_1401e60b0(this,1)
// locals: src: GUESS (confidence: medium) (named from their use)
long long BGSMessage::InitItemImpl_140323b80() {
    SKD_FN(140323b80);
    unsigned flags = this->formFlags;
    if (flags & 8)
        return flags >> 3;

    unsigned itempInt /* name src: FO4_PDB */ = *(unsigned*)&this->icon;
    if (itempInt) {
        TESFile* file = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&itempInt, (long long)file);
        TESForm* byID = TESForm_GetFormByNumericID(itempInt);
        *(void**)&this->icon = RTDynamicCast_a97da(byID, 0, TESForm_TypeDescriptor, BGSMenuIcon_TypeDescriptor, 0);
    }

    itempInt = *(unsigned*)&this->ownerQuest;
    if (itempInt) {
        TESFile* file = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&itempInt, (long long)file);
        TESForm* byID = TESForm_GetFormByNumericID(itempInt);
        *(void**)&this->ownerQuest = RTDynamicCast_a97da(byID, 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);
    }

    Struct_140323b80_v7* menuButtons = (Struct_140323b80_v7*)&this->menuButtons;
    if (menuButtons) {
        Struct_140323b80_tlsp* tlsp = (Struct_140323b80_tlsp*)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        do {
            long long unk00 = menuButtons->button;
            if (!menuButtons->next && !unk00)
                break;
            menuButtons = (Struct_140323b80_v7*)menuButtons->next;
            TESCondition_InitItem((char*)(unk00 + 8), (char*)this);
            Struct_140323b80_blk* blk = (Struct_140323b80_blk*)tlsp->blk;
            unsigned unk774 = blk->unk774;
            long refCount = _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
            long initCount = g_TESDataHandler_CompileFiles_int;
            if (refCount < 0)
                initCount = 0;
            blk->unk774 = 0;
            g_TESDataHandler_CompileFiles_int = initCount;
            long decremented = _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);
            long clampedCount = g_TESDataHandler_CompileFiles_int;
            if (decremented < 0)
                clampedCount = 0;
            blk->unk774 = unk774;
            g_TESDataHandler_CompileFiles_int = clampedCount;
        } while (menuButtons);
    }

    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140323d00  name: BGSMessage::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Drains the two intrusive lists at this+0x50/+0x58, freeing each node (size 0x10).
void BGSMessage::ClearData() {
    SKD_FN(140323d00);
    this->icon = nullptr;
    for (;;) {
        BGSMessageListNode* next = (BGSMessageListNode*)this->menuButtons.next;
        if (!next && !this->menuButtons.item)
            break;
        Opaque_140323d00_v3* item = (Opaque_140323d00_v3*)this->menuButtons.item;
        if (next) {
            *(void**)&this->menuButtons.next = next->next;
            this->menuButtons.item = next->data;
            next->next = 0;
            BSSimpleList_MESSAGEBOX_BUTTON_RemoveAll((Struct_1403241f0*)next, 0, 0);
            operator_delete_sized(next, 0x10);
        } else {
            this->menuButtons.item = 0;
        }
        if (item) {
            TESCondition_dtor(&((Struct_140323d00_v3*)item)->conditions);
            BSFixedString_Release((clib::BSFixedString*)item);
            operator_delete_sized(item, 0x10);
        }
    }
}

// sub_140323de0  name: BGSMessage::ClearMenuButtons  // src: GUESS (confidence: medium) (member method of BGSMessage; drains menuButtons list, same loop inlined in the destructor)
// sub_140323de0: drain loop over two intrusive lists at +0x50/+0x58, freeing each node (size 0x10).
long long BGSMessage::ClearMenuButtons() {
    SKD_FN(140323de0);
    long long result;
    for (;;) {
        BGSMessageListNode* next = (BGSMessageListNode*)this->menuButtons.next;
        if (!next && !this->menuButtons.item)
            break;
        BSStringPool__Entry* item = (BSStringPool__Entry*)this->menuButtons.item;
        if (next) {
            *(char**)&this->menuButtons.next = (char*)next->next;
            this->menuButtons.item = next->data;
            next->next = 0;
            BSSimpleList_MESSAGEBOX_BUTTON_RemoveAll((Struct_1403241f0*)next, 0, 0);
            result = ((long long (*)(char*, unsigned))operator_delete_sized)((char*)next, 0x10);
        } else {
            this->menuButtons.item = nullptr;
        }
        if (item) {
            TESCondition_dtor((void**)&item->_crc);
            BSFixedString_Release((clib::BSFixedString*)item);
            result = ((long long (*)(char*, unsigned))operator_delete_sized)((char*)item, 0x10);
        }
    }
    return result;
}

// sub_140324570  name: BGSMessage::~BGSMessage  // src: COMMONLIB (vtable slot 0x0: ~BGSMessage() override)
// sub_140324570: BGSMessage scalar deleting destructor
// locals: src: GUESS (confidence: medium) (named from their use)
void** BGSMessage::DeletingDtor(unsigned int flags) {
    SKD_FN(140324570);
    void** message = (void**)this;
    *message = &(*(void**)&vtbl_141833328);
    ((Struct_140324570_a0*)message)->secondVtable = &(*(void**)&vtbl_141833508);
    ((Struct_140324570_a0*)message)->thirdVtable = &(*(void**)&vtbl_141833540);
    ((Struct_140324570_a0*)message)->icon = nullptr;

    while (true) {
        BGSMessageListNode* messageListNode = (BGSMessageListNode*)((Struct_140324570_a0*)message)->nextButtonNode;
        if (!messageListNode && !((Struct_140324570_a0*)message)->headButton)
            break;
        BSStringPool__Entry* stringPoolEntry = (BSStringPool__Entry*)((Struct_140324570_a0*)message)->headButton;
        if (messageListNode) {
            ((Struct_140324570_a0*)message)->nextButtonNode = messageListNode->next;
            ((Struct_140324570_a0*)message)->headButton = messageListNode->data;
            messageListNode->next = nullptr;
            ClearNodeListRecursive((void**)messageListNode);
            SizedDeleter_140324570::free10(messageListNode);
        } else {
            ((Struct_140324570_a0*)message)->headButton = nullptr;
        }
        if (stringPoolEntry) {
            TESCondition_dtor((void**)&stringPoolEntry->_crc);
            BSFixedString_Release((clib::BSFixedString*)stringPoolEntry);
            SizedDeleter_140324570::free10(stringPoolEntry);
        }
    }

    ClearNodeListRecursive(message + 10);
    ((Struct_140324570_a0*)message)->thirdVtable = &vtbl_1417df548;
    ((Struct_140324570_a0*)message)->secondVtable = &(*(void**)&vtbl_1417e1430);
    BSFixedString_Release((clib::BSFixedString*)(message + 5));
    ((Struct_140324570_a0*)message)->secondVtable = &vtbl_1417df548;
    ((TESForm*)message)->Destruct();
    if (flags & 1)
        SizedDeleter_140324570::free68(message);
    return message;
}

// sub_140323e90  name: BGSMessage::AddButton  // src: FO4_PDB (?AddButton@BGSMessage@@QEAAXPEAUMESSAGEBOX_BUTTON@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.2 above the next one)
// sub_140323e90: append a node (value=a2) to the list headed at a1+0x50/0x58, allocating via MM singleton.
void BGSMessage::AddButton(void* node__p) {
    SKD_FN(140323e90);
    Struct_140323e90_self* self /* src: GUESS (medium) */ = (Struct_140323e90_self*)this;
    Opaque_140323e90_node* node /* src: GUESS (medium) */ = (Opaque_140323e90_node*)node__p;
    if (!node)
        return;
    Struct_140323e90_newNode* tail = (Struct_140323e90_newNode*)&self->menuButtons;  // src: GUESS (medium)
    Struct_140323e90_cur* cur = (Struct_140323e90_cur*)self->nextButton;  // src: GUESS (medium)
    while (cur) {
        tail = (Struct_140323e90_newNode*)cur;
        cur = cur->next;
    }
    if (tail->item) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_140323e90_newNode* newNode = (Struct_140323e90_newNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        if (newNode) {
            newNode->item = node;
            newNode->next = 0;
            tail->next = newNode;
        } else {
            tail->next = 0;
        }
    } else {
        tail->item = node;
    }
}

// sub_140324370  name: BGSMessage::IsValidMessageText  // src: LE_MAP (?IsValidMessageText@BGSMessage@@SA_NPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Checks the text of a message before it is used as a printf format: it may only print floats, at most 10 of them, and may not
// take a width or a precision from the arguments.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_324370.cpp)
bool BGSMessage::IsValidMessageText(const char* text) {
    SKD_FN(140324370);
    unsigned numValues = 0;
    bool valid = true;
    State state = kText;
    for (const char* at = text; valid && at && *at; ++at) {
        const char character = *at;
        if (state == kText) {
            if (character == '%')
                state = kFlags;
            continue;
        }
        if (state == kFlags) {
            if (character == '%') {
                state = kText;
                continue;
            }
            switch (character) {
            case ' ':
            case '#':
            case '+':
            case '-':
            case '0':
                continue;
            }
            state = kWidth;
        }
        if (state == kWidth) {
            if (isdigit(character))
                continue;
            if (character == '.') {
                state = kPrecisionStart;
                continue;
            }
            if (character == '*')
                valid = false;
            else
                state = kConversion;
        }
        if (valid && (state == kPrecisionStart || state == kPrecision)) {
            if (isdigit(character)) {
                state = kPrecision;
                continue;
            }
            if (character == '*' || state == kPrecisionStart)
                return false;
            state = kConversion;
        }
        if (valid && state == kConversion) {
            valid = character == 'f';  // the letter that ends the value
            state = kText;
            ++numValues;
        }
    }
    return valid && state == kText && numValues <= kMaxValues;
}

// sub_1403241f0  name: BGSMessage::RemoveMenuButton  // src: GUESS (confidence: medium) (intrusive list at +0x50 matches BGSMessage::menuButtons)
// Removes node a2 from intrusive list at a1+0x50 (head ptr at a1+0x58), frees it, then tears down a2.
long long BGSMessage::RemoveMenuButton(void* node__p) {
    SKD_FN(1403241f0);
    Struct_1403241f0_self* self /* src: GUESS (medium) */ = (Struct_1403241f0_self*)this;
    Struct_1403241f0_node* node /* src: GUESS (medium) */ = (Struct_1403241f0_node*)node__p;
    void** listHeadSlot;  // src: GUESS (medium)  (address of self+0x50)
    Struct_1403241f0* tailNode;  // src: GUESS (medium)  (self+0x58)
    Struct_1403241f0* cur;  // src: GUESS (medium)
    char** prev;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    listHeadSlot = (void**)&self->menuButtons;
    if (node) {
        tailNode = (Struct_1403241f0*)self->tailNode;
        if (!tailNode && !(*listHeadSlot))
            goto LABEL_14;
        cur = (Struct_1403241f0*)&self->menuButtons;
        prev = (char**)&self->menuButtons;
        if (!listHeadSlot)
            goto LABEL_14;
        while ((char*)cur->item != (char*)node) {
            prev = (char**)cur;
            cur = cur->next;
            if (!cur)
                goto LABEL_14;
        }
        if ((char**)cur == (char**)listHeadSlot) {
            if (!tailNode) {
                *listHeadSlot = 0;
                goto LABEL_14;
            }
            self->tailNode = tailNode->next;
            *listHeadSlot = tailNode->item;
            tailNode->next = 0;
            ((void (*)(Struct_1403241f0* node, void*, long long))BSSimpleList_MESSAGEBOX_BUTTON_RemoveAll)(tailNode, 0, 0);
            ((FreeFn)operator_delete_sized)(tailNode, 16);
        } else {
            prev[1] = (char*)cur->next;
            cur->next = 0;
            ((void (*)(Struct_1403241f0* node, void*, long long))BSSimpleList_MESSAGEBOX_BUTTON_RemoveAll)(cur, 0, 0);
            ((FreeFn)operator_delete_sized)(cur, 16);
        }
    }
LABEL_14:
    ((void (*)(void* list))TESCondition_dtor)(&node->conditions);
    ((void (*)(void* str))BSFixedString_Release)(node);
    result = ((FreeFn)operator_delete_sized)(node, 16);
    return result;
}
