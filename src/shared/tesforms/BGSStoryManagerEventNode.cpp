// BGSStoryManagerEventNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerEventNode.h
#include "types/BGSStoryManagerNodeBase.h"
#include "types/BGSStoryManagerEventNode.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/BGSStoryEventManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSStoryEventManager;
struct BGSStoryManagerBranchNode;
struct BGSStoryManagerEventNode;
struct TESForm;
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSStoryEventManager_GetEventData(BGSStoryEventManager* a, void* b);  // 1405331e0
extern "C" long long BGSStoryManager_AddEventNode(void* a, void* b, BGSStoryManagerEventNode* c);  // 140534ae0
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
extern "C" void* DAT_1421a3700;
extern "C" char* sub_140532f30(void* a /* src: GUESS (low) */);
namespace {
__forceinline bool TestBit3(const char* node /* src: GUESS (medium) */) {
    // flag bit 3 of the 32-bit word at +0x10 marks an initialised node
    return (*(const uint32_t*)(node + 0x10) >> 3) & 1;
}
}
extern "C" char DAT_1418e79c8[];
extern "C" void BGSStoryManagerBranchNode_dtor_36020(BGSStoryManagerBranchNode* self);  // 140536020
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140535c10  name: BGSStoryManagerEventNode::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140535c10: call sub_1405360f0((BGSStoryManagerNodeBase*)this), zero qword at this+0x60, return callee result.
void BGSStoryManagerEventNode::InitializeData() {
    SKD_FN(140535c10);
    this->BGSStoryManagerNodeBase::InitializeData();  // base InitializeData
    this->event = nullptr;
    return;
}

// sub_140535c50  name: BGSStoryManagerEventNode::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
bool BGSStoryManagerEventNode::Load(TESFile* mod) {
    SKD_FN(140535c50);
    unsigned iid /* name src: FO4_PDB */;  // name was: eventValue (GUESS low)
    char baseLoaded = this->BGSStoryManagerNodeBase::Load(mod);  // src: GUESS (medium)
    if (baseLoaded) {
        // NAME subrecord carries a 4-byte value; stored raw into the event slot
        if (mod->GetCurrentSubRecordType() == 0x4D414E45) {
            iid = 0;
            mod->ReadData(&iid, 4u);
            if (mod->isBigEndian)
                iid = _byteswap_ulong(iid);
            mod->NextChunk();
            *(unsigned long long*)&this->event = iid;
        }
        return 1;
    }
    return baseLoaded;  // src: GUESS (low)
}

// sub_140535ce0  name: BGSStoryManagerEventNode::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140535ce0: if flags bit 3 clear, refresh the cached pointer at +0x60 and call sub_1401e60b0(this,1); returns flags>>3.
unsigned int BGSStoryManagerEventNode::InitItemImpl_140535ce0() {
    SKD_FN(140535ce0);
    unsigned int flagsShifted = this->formFlags >> 3;  // src: GUESS (medium) shifted flag bits, returned on early exit
    if (!((this->formFlags >> 3) & 1)) {
        this->InitItemImpl_1405363e0();
        // low 32 bits of the +0x60 pointer (event), read at 32-bit width as in the original
        unsigned int eventIndex = *(unsigned int*)&this->event;  // src: GUESS (medium)
        BGSStoryEventManager* eventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) BGSStoryEventManager::func
        unsigned int slot = eventManager->GetEventIndex(eventIndex);  // src: GUESS (low)
        if (slot == 0xFFFFFFFF) {
            this->event = nullptr;
        } else {
            BGSStoryEventManager* eventManager2 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) BGSStoryEventManager::func
            char* storyEvent = BGSStoryEventManager_GetEventData(eventManager2, (char*)(size_t)slot);  // src: GUESS (medium)
            this->event = (BGSRegisteredStoryEvent*)storyEvent;
            BGSStoryManager_AddEventNode(BGSStoryEventManager_pInstance, storyEvent, this);
        }
        return TESForm_SetInitialized(this, (char*)1);
    }
    return flagsShifted;  // src: GUESS (low)
}

// sub_140535d60  name: BGSStoryManagerEventNode::GetFormEditorID  // src: COMMONLIB (vtable slot 0x32: [[nodiscard]] const char* GetFormEditorID() const override)
// sub_140535d60: returns the event node name or a fallback description string
const char* BGSStoryManagerEventNode::GetFormEditorID() {
    SKD_FN(140535d60);
    if (TestBit3((const char*)this)) {
        char* eventName = *(char* const*)((const char*)this + 0x60);  // src: GUESS (medium) event name pointer at +0x60
        if (eventName)
            return sub_140532f30(eventName);
        return "(No event)";
    }
    return "(Uninitialized event node)";
}

// sub_140535d90  name: BGSStoryManagerEventNode::~BGSStoryManagerEventNode  // src: COMMONLIB (vtable slot 0x0: ~BGSStoryManagerEventNode() override)
// BGSStoryManagerEventNode scalar deleting destructor (vtable store, base dtors, optional sized free of 0x68 bytes).
BGSStoryManagerEventNode* BGSStoryManagerEventNode::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140535d90);
    // Reset the vtable to the base-class layout before running base destructors.
    *(void**)this = BGSStoryManagerEventNode_vftable;
    this->ClearData_140536120();  // src: GUESS (low)
    BGSStoryManagerBranchNode_dtor_36020(this);  // src: GUESS (low)
    // Bit 0 of the flags requests freeing the 0x68-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x68);
    return this;  // src: GUESS (low)
}

// sub_1405360c0  name: BGSStoryManagerEventNode::~BGSStoryManagerEventNode  // src: FO4_PDB (??1BGSStoryManagerEventNode@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
void** BGSStoryManagerEventNode::Destruct() {
    SKD_FN(1405360c0);
    try {
        *((void**)this) = BGSStoryManagerEventNode_vftable;
        this->ClearData_140536120();
        return ((void** (*)(void* p))BGSStoryManagerBranchNode_dtor_36020)(this);
    } catch (...) {
        throw;
    }
}
