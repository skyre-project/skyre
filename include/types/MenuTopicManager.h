// MenuTopicManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MenuTopicManager/MenuTopicManager.cpp, src/game/misc/MenuTopicManager/MenuTopicManager_p2.cpp, src/game/misc/MenuTopicManager/MenuTopicManager_p5.cpp, src/game/misc/MenuTopicManager/MenuTopicManager_p4.cpp, src/game/misc/MenuTopicManager/MenuTopicManager_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSDialogueBranch;
struct DialogueQueueNode;
struct DialogueResponseNode;
struct DialogueSpeakerRecord;
struct TESTopic;
struct TESTopicInfo;
struct MenuTopicManager;

struct MenuOpenCloseEvent;  // classhdr: method type
struct Opaque_1405eee10_context;  // classhdr: method type
struct Opaque_1405f1560_extra;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct MenuTopicManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MenuTopicManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(MenuTopicManager_vtbl) == 0x10, "MenuTopicManager vtable");

struct TESForm;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct MenuTopicManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MenuTopicManager();                 // slot 000
    virtual SKD_METHOD int ProcessEvent(int* event /* src: GUESS (medium) */, long long eventSource /* src: GUESS (low) */); // slot 001  sub_1405ee8e0

    // flat union member was: const MenuTopicManager_vtbl* vtbl;            // classhdr: vtable access

    uint64_t unk08;                           // 08  std::uint64_t
    void* __vftable_BSTSingletonSDM_;         // 10
    DialogueResponseNode* selectedResponseNode; // 18  BSSimpleList<Dialogue*>::Node*  (retail code: DialogueResponseNode)
    clib::BSSimpleList<void*>* dialogueList;  // 20  BSSimpleList<Dialogue*>*
    DialogueQueueNode* nextDialogueQueueNode; // 28  (retail code: DialogueQueueNode)  // src: GUESS (confidence: medium) (next node of the dialogue list whose first item stands before it)
    TESTopicInfo* rootTopicInfo;              // 30
    DialogueSpeakerRecord* lastSelectedDialogue; // 38  Dialogue*  (retail code: DialogueSpeakerRecord)
    unsigned char criticalSection[0x28];               // 40  REX::W32::CRITICAL_SECTION
    uint32_t speaker;                         // 68  ObjectRefHandle
    uint32_t lastSpeaker;                     // 6C  ObjectRefHandle
    TESTopicInfo* currentTopicInfo;           // 70
    TESTopicInfo* lastTopicInfo;              // 78
    clib::BSTArray<BGSDialogueBranch*> blockingBranches; // 80  BSTArray<BGSDialogueBranch*>
    clib::BSTArray<BGSDialogueBranch*> topLevelBranches; // 98  BSTArray<BGSDialogueBranch*>
    bool isGreetingPlayer;                    // B0
    bool menuOpen;                            // B1
    bool forceGoodbye;                        // B2
    bool shutMenu;                            // B3
    bool rumorTopicAdded;                     // B4
    bool waitingToAdvance;                    // B5
    bool advanceRequested;                    // B6  // src: GUESS (confidence: high) (UpdateSpeaker advances the dialogue when set; AdvanceDialogue clears it)
    bool skipFirstDialogue;                   // B7  // src: GUESS (confidence: medium) (when set, line selection starts at the second entry of the dialogue list)
    bool topicListPending;                    // B8  // src: GUESS (confidence: medium) (when set, the next advance shows the topic list)
    bool skipNextVoiceAdvance;                // B9  // src: GUESS (confidence: medium) (when set, the voice end callback does not advance the dialogue and clears it)
    bool canSkip;                             // BA
    bool isStoppingDialogue;                  // BB  // src: GUESS (confidence: low) (set only while the speaker's current dialogue is being stopped)
    uint16_t padBC;                           // BC  std::uint16_t
    unsigned char _pad_BE[0x2];
    clib::BSTArray<TESTopic*> topics;         // C0  BSTArray<TESTopic*>  // src: GUESS (confidence: high) +0xC0 (old: unkC0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MenuTopicManager* ctor();       // sub_1405ee360
    SKD_METHOD long long ProcessEvent(MenuOpenCloseEvent* request /* src: GUESS (low) */);       // sub_1405ee850
    SKD_METHOD void ClearData();                        // sub_1405ee910
    SKD_METHOD void UpdateDialogueQueue(bool skipSort /* src: GUESS (low) */, Opaque_1405eee10_context* context /* src: GUESS (low) */); // sub_1405eee10
    SKD_METHOD long long PopDialogueList();               // sub_1405ef1d0
    SKD_METHOD long long AdvanceCurrentResponse(char flag /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */); // sub_1405efdf0
    SKD_METHOD void AdvanceDialogue();                  // sub_1405efe90
    SKD_METHOD long long LoadNextTopicList();           // sub_1405f04b0
    SKD_METHOD void SkipText();                    // sub_1405f0820
    SKD_METHOD bool GetSpeakerAsActor(void** outObj /* src: GUESS (medium) */); // sub_1405f0a50
    SKD_METHOD long long SetTargetFromHandle(TESTopic* other /* src: GUESS (low) */); // sub_1405f1110
    SKD_METHOD void* CreateMenuTopic(TESTopic* topic /* src: GUESS (medium) */, Opaque_1405f1560_extra* extra /* src: GUESS (low) */, char tailFlag /* src: GUESS (low) */); // sub_1405f1560
    SKD_METHOD MenuTopicManager* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_1405f2520
    SKD_METHOD void Destruct_1405ee4d0();               // sub_1405ee4d0
    SKD_METHOD long long TESForm_FindFirstMatchingRegisteredForm(Actor* filterCtx /* src: GUESS (medium) */); // sub_1405f0250
    SKD_METHOD void SetLastSpeaker(TESObjectREFR* src /* src: GUESS (medium) */); // sub_1405f09d0
    SKD_METHOD void sub_1405eec80(long long* l__p, bool flag); // sub_1405eec80
    SKD_METHOD bool Initialize(TESObjectREFR* speakerRef /* src: GUESS (medium) */, long long a3, TESTopicInfo* topic /* src: GUESS (medium) */, char flag /* src: GUESS (low) */);        // sub_1405ef4c0
    SKD_METHOD unsigned long Shutdown();                // sub_1405f0fa0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* outBuf /* src: GUESS (low) */); // sub_1405f1330
    SKD_METHOD long long SelectTopic(BGSLoadGameBuffer* namePtr /* src: GUESS (medium) */); // sub_1405f13d0
    SKD_METHOD void ProcessCurrentTopic(char skipOwner /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */);     // sub_1405efb90
    __declspec(noinline) TESObjectREFR* GetActorIsInDialogue();    // sub_1405f06c0
    SKD_METHOD bool GoToTopic(int steps /* src: GUESS (medium) */); // sub_1405ee6d0
    SKD_METHOD void UpdateSpeaker();                    // sub_1405f0730
    SKD_METHOD void SpeakerShutMenu(TESForm* target, bool closeMenu); // sub_1405f0ad0
    SKD_METHOD uint32_t GetRecentlyClickedTopicIndex(); // sub_1405f0ec0
    SKD_METHOD bool ResetSelectedResponse(bool skip);   // sub_1405ee620
    SKD_METHOD DialogueResponseNode* GetSelectedResponseValue(); // sub_1405ee800
    SKD_METHOD bool IsTargetReferenced(TESQuest* target); // sub_1405f1250
};

static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, unk08) == 0x08, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, __vftable_BSTSingletonSDM_) == 0x10, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, selectedResponseNode) == 0x18, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, dialogueList) == 0x20, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, nextDialogueQueueNode) == 0x28, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, rootTopicInfo) == 0x30, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, lastSelectedDialogue) == 0x38, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, currentTopicInfo) == 0x70, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, lastTopicInfo) == 0x78, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, blockingBranches) == 0x80, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, topLevelBranches) == 0x98, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, isGreetingPlayer) == 0xB0, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, menuOpen) == 0xB1, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, forceGoodbye) == 0xB2, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, shutMenu) == 0xB3, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, rumorTopicAdded) == 0xB4, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, waitingToAdvance) == 0xB5, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, advanceRequested) == 0xB6, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, skipFirstDialogue) == 0xB7, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, topicListPending) == 0xB8, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, skipNextVoiceAdvance) == 0xB9, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, canSkip) == 0xBA, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, isStoppingDialogue) == 0xBB, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, padBC) == 0xBC, "MenuTopicManager layout");
static_assert(offsetof(MenuTopicManager, topics) == 0xC0, "MenuTopicManager layout");
