// name: BGSStoryEventManager::BuildDisplayStringsForEvent  // src: FO4_PDB (order: between 1405332f0 and 140533630; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 503, here 790)
// sub_140533310: describes the values of a story event, one text for each: "Location: WhiterunLocation".
#include "crt_static_once.h"
#include "ref_handle.h"
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include "types/BGSStoryEventManager.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int strcpy_s(char* text, size_t size, const char* source);
extern "C" __declspec(dllimport) int strcat_s(char* text, size_t size, const char* source);

extern "C" BGSStoryEventManager DAT_1431dfd00;  // BGSStoryEventManager::GetSingleton()'s static variable
extern "C" BGSStoryEventManager* DAT_1432043b0;  // BSTSingletonSDM<BGSStoryEventManager>
extern "C" int DAT_1431dfd68;  // the variable's guard
extern "C" char DAT_14207b65c[];  // the end of a chain in the game's hash tables
extern "C" int crt_sprintf_s_18990(char* text, size_t size, const char* format, ...);  // 140118990: sprintf_s
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned int* handle, TESObjectREFR** object);  // 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" unsigned int* BGSStoryEvent_QRef(const clib::BGSStoryEvent* event, unsigned int* handle, unsigned int index);  // 1405329f0: BGSStoryEvent::QRef
extern "C" TESForm* BGSStoryEvent_QForm(const clib::BGSStoryEvent* event, unsigned int index);  // 140532a10
extern "C" BGSLocation* BGSStoryEvent_QLocation(const clib::BGSStoryEvent* event, unsigned int index);  // 140532a20
extern "C" int BGSStoryEvent_QValue(const clib::BGSStoryEvent* event, unsigned int index);  // 140532a30: BGSStoryEvent::QValue
extern "C" BGSKeyword* BGSStoryEvent_QKeyword(const clib::BGSStoryEvent* event, unsigned int index);  // 140532a40
extern "C" const char* BGSStoryEventMember_QName(const clib::BGSStoryEventMember* member);  // 140533d70: its name
extern "C" void BSTArrayBase_ctor(void* base);  // 140ce0970: BSTArrayBase()
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" void AtExit_BGSStoryEventManager();  // 14174a530: destroys the static variable

namespace {
const int kValues = 6;

// src: GUESS (confidence: high) (what is read for each; LE_MAP and FO4_PDB have QRef and QValue)
enum MemberType { kMember_Reference = 0,
                  kMember_Form = 1,
                  kMember_Location = 2,
                  kMember_Value = 3,
                  kMember_Keyword = 4 };

using Text = char[260];

template <class T>
__forceinline void ConstructArray(clib::BSTArray<T>& array) {
    BSTArrayHeapAllocator_ctor(&array);
    BSTArrayBase_ctor(&array.size);
}

__forceinline BGSStoryEventManager* EventManager() {
    InitStaticOnce(&Papyrus_Actor_SetRelationshipRank_guard, [] {
        BGSStoryEventManager& manager = g_BGSStoryEventManager;
        ConstructArray(manager.registeredEvents);
        manager.registeredEventIDs.capacity = 0;
        manager.registeredEventIDs.free = 0;
        manager.registeredEventIDs.good = 0;
        manager.registeredEventIDs.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
        manager.registeredEventIDs.entries = nullptr;
        ConstructArray(manager.events);
        manager.eventArrayLock = {0, 0};
        g_pBGSStoryEventManager = &manager;
        crt_atexit(AtExit_BGSStoryEventManager);
    });
    return &g_BGSStoryEventManager;
}

template <class Form>
__forceinline const char* EditorID(Form* form) { return form ? form->GetFormEditorID() : "nullptr"; }

__forceinline void AppendReference(Text& text, const clib::BGSStoryEvent* event, unsigned int index) {
    unsigned int handle;
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(BGSStoryEvent_QRef(event, &handle, index), &reference.object);
    strcat_s(text, sizeof(text), EditorID(reference.object));
}

__forceinline void AppendNumber(Text& text, int value) {
    char number[16];
    crt_sprintf_s_18990(number, sizeof(number), "%i", value);
    strcat_s(text, sizeof(text), number);
}

__forceinline void AppendValue(Text& text, unsigned int type, const clib::BGSStoryEvent* event, unsigned int index) {
    switch (type) {
    case kMember_Reference:
        AppendReference(text, event, index);
        break;
    case kMember_Form:
        strcat_s(text, sizeof(text), EditorID(BGSStoryEvent_QForm(event, index)));
        break;
    case kMember_Location:
        strcat_s(text, sizeof(text), EditorID(BGSStoryEvent_QLocation(event, index)));
        break;
    case kMember_Value:
        AppendNumber(text, BGSStoryEvent_QValue(event, index));
        break;
    case kMember_Keyword:
        strcat_s(text, sizeof(text), EditorID(BGSStoryEvent_QKeyword(event, index)));
        break;
    default:
        strcat_s(text, sizeof(text), "UNKNOWN");
        break;
    }
}
}

extern "C" void sub_140533310(const BGSStoryEventManager* /*self*/, Text* texts /* src: GUESS (high) */, const clib::BGSStoryEvent* event /* src: GUESS (high) */) {
    for (int i = 0; i < kValues; ++i)
        texts[i][0] = '\0';
    const unsigned int eventIndex = event->index;  // src: GUESS (high)
    const auto& members = *EventManager()->registeredEvents.items[eventIndex].members;  // src: GUESS (high)
    for (unsigned int i = 0; i < members.size; ++i) {
        const clib::BGSStoryEventMember& member = members.items[i];  // src: GUESS (high)
        strcpy_s(texts[i], sizeof(Text), BGSStoryEventMember_QName(&member));
        strcat_s(texts[i], sizeof(Text), ": ");
        AppendValue(texts[i], member.type, event, i);
    }
}
