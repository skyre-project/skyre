// MenuTopicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopicManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MenuTopicManager.cpp.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_1405ef4c0.h"
#include "types/Struct_1405eec80.h"
#include "types/Struct_1405ee6d0.h"
#include "types/ActivateTextBuffer.h"
#include "types/DialogueSpeakerRecord.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/DialogueResponseEntry.h"
#include "types/DialogueItem.h"
#include "types/MenuTopicManager.h"
#include <intrin.h>
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_vcall.h"
#include "types/TESQuest.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/SpeechQueueNode.h"

namespace {
// Struct_1405eec80_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405eec80_rec {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405eec80_rec) == 0x20, "Struct_1405eec80_rec layout");
}

namespace {
// Struct_1405eec80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eec80_item {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405eec80_item) == 0x20, "Struct_1405eec80_item layout");
}

namespace {
// Struct_1405ef4c0_lastSelectedDialogue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ef4c0_lastSelectedDialogue {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ef4c0_lastSelectedDialogue) == 0x20, "Struct_1405ef4c0_lastSelectedDialogue layout");
}

namespace {
// Struct_1405ef4c0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ef4c0_v9 {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_1405ef4c0_v9) == 0x100, "Struct_1405ef4c0_v9 layout");
}
struct BGSStoryTeller;
struct PlayerCharacter;

namespace {
// Struct_1405eec80_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405eec80_in {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1405eec80_in) == 0x10, "Struct_1405eec80_in layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" bool sub_1405f2710(void* l);
extern "C" bool sub_1405ecf20(void* l);
extern "C" void BSSimpleList_Clear_ece80(void* p);  // 1405ece80
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void FreeBlockAndNull(void* p);  // 14010d6a0
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
namespace {
struct CSLock {
    char* owner;  // src: GUESS (medium)
    explicit CSLock(char* o) : owner(o) { EnterCriticalSection(o + 0x40); }
    ~CSLock() {
        char* cs = owner + 0x40;  // src: GUESS (high)
        if (cs) LeaveCriticalSection(cs);
    }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, long long* out);  // 14017ebe0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, long long* out);  // 14017ed00
extern "C" void MenuTopicManager_SpeakerShutMenu(MenuTopicManager* self, void* target, bool closeMenu);  // 1405f0ad0
extern "C" void MenuTopicManager_ClearData(void* self);  // 1405ee910
extern "C" void CreateRefHandle(void* out, TESObjectREFR* form);  // 14017e640
extern "C" void sub_14053bfc0(void* g, int a, int b);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void* MenuTopic_ctor(DialogueResponseEntry* mem, TESQuest* a, TESTopic* b, TESTopicInfo* c, void* d, bool e);  // 1405ed830
extern "C" void MenuTopicManager_LoadNextTopicList(MenuTopicManager* self);  // 1405f04b0
extern "C" void QueueUIStringMessage(void* p);  // 14098e180
extern "C" void MenuTopicManager_AdvanceDialogue(void* self);  // 1405efe90
extern "C" char* sub_1406f4030(void* p);
extern "C" void DialogueMenuUtils_ShowDialogueText(const char* s);  // 14098e280
extern "C" void sub_14098e4e0(bool b);
extern "C" void SendDialogueMenuUpdate();  // 14098e5a0
extern "C" char sub_1403efe60(void* p);
extern "C" void PlayerCharacter_StartDialogueRotation(void* g);  // 140749ed0
extern "C" MenuTopicManager* DAT_1431df408;  // class: MenuTopicManager (te: singleton (methods retail calls on it + heap scan))
extern "C" PlayerCharacter* DAT_143230778;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" unsigned DAT_14219e55c;
extern "C" long DAT_143211af0;
extern "C" long DAT_143211af4;
extern "C" unsigned char DAT_143211af9;
extern "C" unsigned char DAT_143211afa;
extern "C" char DAT_14209ce58[];
namespace {
struct N16 {
    long long a;
    long long b;
};
__forceinline void* MMAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
__forceinline void RelRef(char* p) {
    if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}
struct Ref {
    char* p;
    __forceinline Ref() : p(0) {}
    __forceinline ~Ref() {
        if (p) RelRef(p);
    }
};
struct CsGuard {
    void* cs;
    __forceinline CsGuard(void* c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~CsGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}

// sub_1405eec80  name: ResetAndDrainOwnerRecordList  // src: GUESS (confidence: low) (locks self+0x40 CS, zeroes cursor fields, frees nested owner-record lists and nodes)
// sub_1405eec80 -- under the critical section at self+0x40, clears two cursor fields (+0x18, +0xB4) and, starting
// from list `l` (or its tail if !flag), drains the list of owner records: for each record destroys its inner
// list (freeing 0x40-byte items and 0x10-byte nodes), the record itself (0x58 bytes), and pops the outer node.
void MenuTopicManager::sub_1405eec80(long long* l__p, bool flag) {
    Struct_1405ee6d0* l = (Struct_1405ee6d0*)l__p;
    SKD_FN(1405eec80);
    CSLock lock((char*)this);
    this->selectedResponseNode = nullptr;
    *(char*)&this->rumorTopicAdded = 0;
    if (flag) {
        *(char*)&this->skipFirstDialogue = 0;
    } else {
        if (!l) return;
        l = l->unk08;
    }
    if (l) {
        while (!sub_1405f2710(l)) {
            Struct_1405eec80* rec = l->unk00;  // src: GUESS (medium) owner record at head of list
            if (rec) {
                if (!rec->unk48) {
                    Struct_1405eec80_in* in = (Struct_1405eec80_in*)&(*(unsigned char(*)[8])((Struct_1405eec80_rec*)rec)->unk18);  // src: GUESS (medium) inner item list
                    if (in) {
                        while (!sub_1405ecf20(in)) {
                            Struct_1405eec80_item* item = (Struct_1405eec80_item*)in->unk00;  // src: GUESS (medium) inner item (0x40 bytes)
                            if (item) {
                                BSFixedString_Release(&item->unk18);
                                FreeBlockAndNull(item);
                                operator_delete_sized(item, 0x40);
                            }
                            long long* nx = (long long*)in->unk08;  // src: GUESS (medium) next inner node
                            if (nx) {
                                in->unk08 = *(long long*)&((SpeechQueueNode*)nx)->next;
                                in->unk00 = *nx;
                                *(long long*)&((SpeechQueueNode*)nx)->next = 0;
                                BSSimpleList_Clear_ece80(nx);
                                operator_delete_sized(nx, 0x10);
                            } else {
                                in->unk00 = 0;
                            }
                        }
                    }
                }
                BSSimpleList_Clear_ece80(&(*(unsigned char(*)[8])((Struct_1405eec80_rec*)rec)->unk18));
                FreeBlockAndNull(rec);
                operator_delete_sized(rec, 0x58);
            }
            long long* nx = (long long*)l->unk08;  // src: GUESS (medium) next outer node
            if (nx) {
                *(long long*)&l->unk08 = *(long long*)&((SpeechQueueNode*)nx)->next;
                *(long long*)&l->unk00 = *nx;
                *(long long*)&((SpeechQueueNode*)nx)->next = 0;
                nx[0] = 0;
                operator_delete_sized(nx, 0x10);
            } else {
                l->unk00 = 0;
            }
        }
    }
}

// sub_1405ef4c0  name: MenuTopicManager::Initialize  // src: LE_MAP (?Initialize@MenuTopicManager@@QAE_NPAVTESObjectREFR@@_NPAVTESTopicInfo@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 8.3)
// sub_1405ef4c0 -- MenuTopicManager: start/queue a conversation (self = a1, speaker form a2, target a4, flag a5).
//   Under the manager's critical section (a1+0x40): resolve the current speaker handle (+0x68) and the global dialogue
//   target ((char*)DAT_1431df408), end a previous speaker's conversation (sub_1405f0ad0) and reset (sub_1405ee910); take the
//   reentrant spin lock (DAT_143211af0/4); store the new speaker handle (+0x68); push a fresh 0x10-byte marker node on
//   the +0x20/+0x28 stack; and, for a target with a topic chain (a4+0x20), build the 0x58-byte topic-info records
//   (sub_1405ed830) for the stack head and +0x38, scan the chain for the first entry that is not a "say once" type
//   (DAT_14209ce58[type*10] != 1), run sub_1405f04b0, and if anything is queued start the dialogue (UI hooks
//   sub_14098e180/e280/e4e0/e5a0, sub_1405efe90, sub_140749ed0). Returns whether a conversation was started.
//   Compile -EHs (critical-section guard + 2 intrusive refs give retail's -2 frame).
bool MenuTopicManager::Initialize(TESObjectREFR* speakerRef /* src: GUESS (medium) */, long long a3, TESTopicInfo* topic /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1405ef4c0);
    CsGuard cs((char*)&this->criticalSection);
    Ref v49;
    Ref v48;
    Struct_1405ef4c0_v9* v9;
    bool v10 = false;
    unsigned v54, v55, v56;
    char tmp[8];
    TESTopic* v22;
    unsigned char v37;
    ActivateTextBuffer* t;
    N16* v24;

    BSPointerHandleManagerInterface_GetSmartPointer(&this->speaker, (long long*)&v49.p);
    v9 = (Struct_1405ef4c0_v9*)((speakerRef && ((char*)speakerRef)[0x1a] == 0x3e) ? ((char*)speakerRef) : 0);
    v54 = MenuTopicManager_pInstance->lastSpeaker;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&v54, (long long*)&v48.p);
    if (v48.p) {
        TESObjectREFR* v11 = (TESObjectREFR*)((v48.p[0x1a] == 0x3e) ? v48.p : 0);
        if (((char*)v11) != (char*)v9) {
            TESTopicInfo* b = (TESTopicInfo*)(*(char**)&MenuTopicManager_pInstance->lastTopicInfo);
            if (b) {
                v55 = *((Actor*)v11)->GetActorHandle((unsigned*)tmp);
                b->NotifyTopicInfoChanged(1, (Opaque_1403f2bb0_topicKey*)&v55, true);
                MenuTopicManager_pInstance->lastTopicInfo = 0;
            }
        }
    }
    if (v49.p && v49.p != (char*)speakerRef) MenuTopicManager_SpeakerShutMenu(this, v49.p, false);
    MenuTopicManager_ClearData(this);

    {  // acquire the reentrant spin lock DAT_143211af0 (owner) / DAT_143211af4 (count)
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        if ((unsigned)g_MenuTopicManager_data == tid) {
            _InterlockedIncrement(&g_MenuTopicManager_int);
        } else {
            unsigned v8 = 0;
            if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0) != 0) {
                L17:
                    v8++;
                    for (unsigned i = 0;; i = 1) {
                        Sleep(i);
                        if (_InterlockedCompareExchange(&g_MenuTopicManager_int, 1, 0) == 0) break;
                        if (v8 < 0x2710) goto L17;
                    }
                }
                _mm_lfence();
            }
            g_MenuTopicManager_data = tid;
            _mm_sfence();
        }
    }

    if (!speakerRef || (speakerRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&v56, speakerRef);
    } else {
        v56 = BSUntypedPointerHandle_16_10_hNull;
    }
    this->speaker = v56;
    sub_14053bfc0(BGSStoryTeller_pInstance, 0, 0);
    sub_14053bfc0(BGSStoryTeller_pInstance, 1, 0);

    {  // push a fresh marker node on the +0x20 / +0x28 stack
        N16* n = (N16*)MMAlloc(0x10);
        if (n) {
            n->a = 0;
            n->b = 0;
        }
        if (n) {
            if (this->dialogueList != nullptr) {
                N16* c = (N16*)MMAlloc(0x10);
                if (c) {
                    c->a = (long long)this->dialogueList;
                    c->b = 0;
                }
                c->b = (long long)this->unk28;
                *(N16**)&this->unk28 = c;
            }
            *(N16**)&this->dialogueList = n;
        }
    }
    if (this->topics.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&this->topics);
        this->topics.size = 0;
    }
    {  // release the reentrant spin lock
        _mm_lfence();
        if ((unsigned)g_MenuTopicManager_data == GetCurrentThreadId()) {
            if (g_MenuTopicManager_int == 1) {
                g_MenuTopicManager_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_MenuTopicManager_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_MenuTopicManager_int);
            }
        }
    }

    v22 = (TESTopic*)(topic ? (char*)topic->parentTopic : 0);
    if (v22) {
        DialogueResponseEntry* v17 = 0;
        DialogueResponseEntry* m = (DialogueResponseEntry*)MMAlloc(0x58);
        if (m) v17 = (DialogueResponseEntry*)MenuTopic_ctor(m, v22->ownerQuest, v22, topic, speakerRef, false);
        v17->currentResponse = &v17->responses;
        v24 = (N16*)this->dialogueList;
        if (v24) {
            if (v24->a != 0) {
                N16* c = (N16*)MMAlloc(0x10);
                if (c) {
                    c->a = v24->a;
                    c->b = 0;
                }
                c->b = v24->b;
                v24->b = (long long)c;
            }
            v24->a = (long long)v17;
        }
        DialogueResponseEntry* v28 = 0;
        DialogueResponseEntry* m2 = (DialogueResponseEntry*)MMAlloc(0x58);
        if (m2) v28 = (DialogueResponseEntry*)MenuTopic_ctor(m2, v22->ownerQuest, v22, topic, speakerRef, false);
        *(char**)&this->lastSelectedDialogue = (char*)v28;
        v28->currentResponse = &v28->responses;
        g_MenuTopicManager_flag_3 = 0;
        v10 = (((char*)topic)[0x3c] & 1) == 0;
        if (v10) {
            // walk the topic chain: stop at the first entry whose type slot is not "1"
            long long* it = (long long*)this->dialogueList;
            *(long long**)&this->selectedResponseNode = it;
            if (*(char*)&this->skipFirstDialogue && it) {
                it = (long long*)it[1];
                *(long long**)&this->selectedResponseNode = it;
            }
            while (it) {
                Struct_1405eec80* e = (Struct_1405eec80*)*it;
                if (!e) break;
                Struct_1405ef4c0* ti = e->unk50;
                if (!ti || *((int*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype + 10 * ti->unk32) != 1) {
                    this->ProcessCurrentTopic(true, 1);
                    break;
                }
                it = (long long*)it[1];
                *(long long**)&this->selectedResponseNode = it;
            }
            goto L82;
        }
    }
    if (topic) goto L86;
L82:
    MenuTopicManager_LoadNextTopicList(this);
    {
        Struct_1405ee6d0* top = (Struct_1405ee6d0*)this->dialogueList;
        if (top && top->unk00) {
            v10 = true;
            goto L97;
        }
        v10 = false;
    }
L86:
    MenuTopicManager_ClearData(this);
    goto done;

L97:
    t = (ActivateTextBuffer*)speakerRef->GetDisplayFullName();
    QueueUIStringMessage(t);
    this->menuOpen = 1;
    v37 = flag;
    {
        DialogueSpeakerRecord* v36 = this->lastSelectedDialogue;
        if (v36) {
            if (!v9) {
                TESTopic* v38 = (TESTopic*)v36->topic;
                speakerRef->SetSayToTopic(v38);
                DialogueItem* r = v38->CreateDialogueItem((Actor*)speakerRef, (Actor*)g_pPlayer, 0, 0, 0);
                speakerRef->SetSayToTopicInfo(r);
            }
            if (!v37) {
                g_MenuTopicManager_flag_2 = 1;
                *(char**)&this->lastSelectedDialogue->topicRecord = (char*)((Struct_1405ef4c0_lastSelectedDialogue*)this->lastSelectedDialogue)->unk18;
                MenuTopicManager_AdvanceDialogue(this);
                g_MenuTopicManager_flag_2 = v37;
            }
        }
    }
    {
        char* p = 0;
        if (v9 && (p = sub_1406f4030(v9->unkF8)) != 0 && *p) {
            DialogueMenuUtils_ShowDialogueText(sub_1406f4030(v9->unkF8));
            if (v37) goto L117;
            goto L115;
        }
        if (!v37) {
            DialogueSpeakerRecord* v43 = this->lastSelectedDialogue;
            if (v43) {
                DialogueSoundQueueNode* v44 = v43->topicRecord;
                if (v44 && v44->unk00) {
                    const char* s = (const char*)v44->unk00->unk00;
                    DialogueMenuUtils_ShowDialogueText(s ? s : "");
                    goto L115;
                }
            }
        }
        SendDialogueMenuUpdate();
        if (v37) goto L117;
    }
L115:
    if (v22 && sub_1403efe60(v22)) goto L119;
L117:
    sub_14098e4e0(this->rootTopicInfo != nullptr);
    if (v37) SendDialogueMenuUpdate();
L119:
    PlayerCharacter_StartDialogueRotation(g_pPlayer);
done:
    return v10;
}
