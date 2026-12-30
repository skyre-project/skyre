// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Script.cpp.
#include "types/TES.h"
#include "types/MemoryManager.h"
#include "types/Script.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include "mem_tag_scope_fld_list_node.h"
#include "types/TESForm.h"
#include "types/QuestAliasLoadContext.h"
#include "types/TESQuest.h"
#include "types/ScriptLocals.h"
#include "types/Struct_140386f20.h"
#include <string.h>
#include "types/TESFile.h"
#include "types/ScriptVariableEntry.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140206b80.h"
#include "types/NiNode.h"
#include "script_console.h"
#include "global_names.h"  // global names
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_140344770_entry: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140344770_entry {
    unsigned char _pad_0[0x10];
    void* form;                        // 10  src: GUESS (medium)
    int variableID;                          // 18  src: GUESS (low)
};
}

namespace {
// Struct_140344770_quest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140344770_quest {
    unsigned char _pad_0[0xD8];
    float questDelayTime;  // D8  src: GUESS (medium)
};
}

namespace {
// Struct_1403436e0_node: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1403436e0_node {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* localList;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1403436e0_node) == 0x28, "Struct_1403436e0_node layout");
}

namespace {
// Struct_140346630_variable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140346630_variable {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140346630_variable) == 0x20, "Struct_140346630_variable layout");
}

// Opaque_140343960_savedQuest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140343960_savedQuest;

// Opaque_140343960_savedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140343960_savedRef;

// Opaque_140343960_teb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140343960_teb;

// Opaque_140344770_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140344770_entry;

// Opaque_140344770_quest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140344770_quest;

// Opaque_140346560_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346560_item;

// Opaque_140346630_variable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346630_variable;

// Opaque_140346d20_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346d20_arg;

// Opaque_1403426b0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403426b0_manager;
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" __declspec(thread) unsigned tls_memContext;
struct Node;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_1403436e0 {
    int* p;
    int old;
    TagScope_1403436e0(int* q) : p(q), old(*q) { *q = 0x16; }
    ~TagScope_1403436e0() { *p = old; }
};
}
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct Item {
    unsigned a;
    unsigned pad;
    long long b;
    char c;
};
struct Node_1403437a0 : MMObj {
    Item* item;
    Node_1403437a0* next;
    Node_1403437a0() : item(0), next(0) {}
    Node_1403437a0(Item* i) : item(i), next(0) {}
};
namespace {
// Struct_140343960_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140343960_p {
    void* variable;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140343960_p) == 0x10, "Struct_140343960_p layout");
}
namespace {
// Struct_140343960_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140343960_refObj {
    unsigned char _pad_0[0x10];
    void* form;                        // 10  src: GUESS (low)
    int formID;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140343960_refObj) == 0x20, "Struct_140343960_refObj layout");
}
namespace {
// Struct_140343960_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140343960_tls {
    unsigned char _pad_0[0x608];
    void* lastRefSearchScript;  // 608  // src: LE_MAP (Script::pLastRefSearchScript)
    unsigned char _pad_610[0x10];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
    unsigned char _pad_628[0x18];
    void* scopePackageDataList;                       // 640  // src: LE_MAP (Script::pScopePackageDataList)
    void* scopeActor;                       // 648  // src: LE_MAP (Script::pScopeActor)
    void* aliasContext;                       // 650  src: GUESS (medium)
};
static_assert(sizeof(Struct_140343960_tls) == 0x658, "Struct_140343960_tls layout");
}
extern "C" float DAT_143275608;
extern "C" float DAT_14207e520;
extern "C" long long* ScriptRunManager_Instance();  // 140386ea0
extern "C" char ScriptRunManager_Run(long long* self, Script* a2, long long a3, long long a4, long long a5, char a6, char a7, char a8, float a9);  // 140386f20
namespace {
// Struct_140344430_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140344430_entry {
    int auiID;  // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];
    char isInteger;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    void* name;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140344430_entry) == 0x20, "Struct_140344430_entry layout");
}
extern "C" char DAT_141b58020[];
namespace {
struct Link {
    void* node;
    Link* next;
};
}
extern "C" {
TESForm* TESForm_GetFormByNumericID(unsigned key);  // handle -> object
long long TESForm_GetFile(void* other, int flag);
void TESForm_AddCompileIndex(unsigned* handle, long long ctx);
void* BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(void* listHead, void* (*callback)(void*, void*), Opaque_140346d20_arg* arg);  // node dtor
void operator_delete_sized(void* block, unsigned int size);
void TESForm_SetInitialized(void* self, bool b);
}
extern "C" int DAT_1431dfbf8;
extern "C" float DAT_1431dfc00[8];
extern "C" double ScriptLocals_GetVariable(void* a3, int v12, void* a1);  // 1403423d0
extern "C" __declspec(thread) void* tls_lastRefSearchScript;
extern "C" __declspec(thread) unsigned tls_lastRefSearchIndex;
extern "C" __declspec(thread) void* tls_lastRefObject;
extern "C" __declspec(thread) void* tls_lastScriptLocals;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" unsigned char sub_140346b80(char* a);
extern "C" unsigned char sub_140346ba0(char* list /* src: GUESS (low) (list end check) */);
extern "C" void* ClearLinkedList_46dd0(void** node /* src: GUESS (low) (ClearLinkedList target) */, long long (*callback)(void*, long long) /* src: GUESS (low) */, long long argValue /* src: GUESS (low) */);  // 140346dd0
struct TES;
extern "C" Struct_140206b80* DAT_1421a05f8;
extern "C" TES* DAT_1432303b8;
extern "C" void BGSGrassManager_SetEnabled(void* a, bool b);  // 140208c20
extern "C" int ShowGlobalVarsFunctor(TESForm* global);  // 1403827b0
// ShowGlobalVarsFunctor
namespace {
const unsigned int kFormType_Global = 9;  // TESGlobal
}
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" __declspec(dllimport) int fclose(void*);
extern "C" __declspec(dllimport) int fopen_s(void**, const char*, const char*);
extern "C" void* DAT_143255e50;
namespace {
__forceinline unsigned char TlsFlag600() {
    char* base = ((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];
    return *(unsigned char*)(base + 0x600);
}
}
struct Opaque_140352f10_scriptData;
namespace {
// Struct_140352f10_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140352f10_manager {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_140352f10_manager) == 0x168, "Struct_140352f10_manager layout");
}
extern "C" char* DAT_14219e5c0;
extern "C" double DAT_141b5be38;
struct ScriptLocals;
struct TESForm;
struct Owner;
extern "C" bool ScriptLocals_CheckActionFlag(ScriptLocals* self, TESForm* key, unsigned int mask);  // 140341cb0

// sub_1403435e0  name: Script::SetText  // src: FO4_PDB (Script::SetText, obj order: same position between paired neighbours, sim 0.95)
// sub_1403435e0: free old string at self+0x38, then duplicate str into a fresh MM buffer (or null it).
void Script::SetText(const char* str /* src: GUESS (high) (new text argument) */) {
    SKD_FN(1403435e0);
    void* oldText = this->text;  // src: GUESS (high) (read from this->text before overwrite)
    if (oldText) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldText, false);
    }
    if (str) {
        unsigned long long len = ~0ULL;  // src: GUESS (medium) (strlen loop, ends at string length)
        do {
            ++len;
        } while (str[len]);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        void* newText = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, false);  // src: GUESS (medium) (buffer for copy incl. terminator)
        crt_memset(newText, 0, len + 1);
        this->text = (char*)newText;
        crt_memcpy(newText, str, len);
    } else {
        this->text = nullptr;
    }
}

// sub_1403436e0  name: Script::CloneLocals  // src: FO4_PDB (Script::CloneLocals, obj order: same position between paired neighbours, sim 0.72)
// Allocates a 0x28-byte node under the TLS tag scope, links it to the script, and returns it.
void* Script::CloneLocals() {
    SKD_FN(1403436e0);
    unsigned int idx /* src: GUESS (low) */ = g_tls_index;  // read kept to preserve codegen
    int* tlsTag /* src: GUESS (medium) */ = (int*)&tls_memContext;
    TagScope_1403436e0 tag(tlsTag);
    Node* node /* src: GUESS (medium) */;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
    if (node) {
        ((Struct_1403436e0_node*)node)->unk08 = nullptr;
        ((Struct_1403436e0_node*)node)->unk10 = nullptr;
        ((Struct_1403436e0_node*)node)->localList = nullptr;
        ((void**)node)[0] = 0;
        ((Struct_1403436e0_node*)node)->unk20 = nullptr;
    } else {
        node = nullptr;
    }
    ((Struct_1403436e0_node*)node)->localList = this->CreateLocalList();  // src: GUESS (low)
    ((void**)node)[0] = this;
    return node;  // src: GUESS (low)
}

// sub_1403437a0  name: Script::CreateLocalList  // src: LE_MAP (?CreateLocalList@Script@@QAEPAV?$BSSimpleList@PAUSCRIPT_LOCAL@@@@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1403437a0 -- deep-copy the inline simple-list at this+0x70 (nodes -> 0x18-byte
// entries {u32 a; u64 b @+8; u8 c @+0x10}) into a freshly allocated list; returns its head.
void* Script::CreateLocalList() {
    SKD_FN(1403437a0);
    TagScope scope(0x16);
    Node_1403437a0* head = new Node_1403437a0();
    for (Node_1403437a0* src = (Node_1403437a0*)&this->variables; src;) {
        Item* s = src->item;
        if (!s) break;
        src = src->next;
        Item* d = (Item*)MMAlloc(0x18);
        if (d) {
            d->c = s->c;
            d->a = s->a;
            d->b = s->b;
            Node_1403437a0* tail = head;
            while (tail->next) tail = tail->next;
            if (tail->item == 0) {
                tail->item = d;
            } else {
                Node_1403437a0* n = new Node_1403437a0(d);
                tail->next = n;
            }
        }
    }
    return head;
}

// sub_140343960  name: Script::Run  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Script::Run: runs the compiled script for a reference if it is due, a quest script by its delay; CompileAndRun, RunPartialScript and ExecConsoleBatch end with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch wrapper: float-timer gate, TLS context save/restore around sub_140386f20, then linked-list cleanup.
char Script::Run(TESForm* form /* src: GUESS (medium) */, long long a3 /* src: GUESS (low) */, long long a4 /* src: GUESS (low) */, char forceRun /* src: GUESS (low) */) {
    SKD_FN(140343960);
    if (!forceRun && this->header.dataSize <= 4u)
        return 0;
    if (*(char*)&this->header.isQuestScript) {
        float questDelay = this->questScriptDelay;  // src: GUESS (medium)
        if (questDelay > 0.0f) {
            float remaining = questDelay - appTimer_2;  // src: GUESS (medium)
            this->questScriptDelay = remaining;
            this->questScriptGetSecondsBuffer = appTimer_2 + this->questScriptGetSecondsBuffer;
            if (remaining > 0.0f)
                return 0;
        }
    }
    Opaque_140343960_teb* teb = (Opaque_140343960_teb*)__readgsqword(0x58);  // src: GUESS (high) TEB pointer from gs:[0x58]
    Struct_140343960_tls* tls = (Struct_140343960_tls*)((char**)teb)[g_tls_index];  // src: GUESS (medium) TLS thread context
    Opaque_140343960_savedQuest* savedQuest = (Opaque_140343960_savedQuest*)tls->scopeQuest;  // src: GUESS (low)
    TESQuest* quest = this->parentQuest;  // src: GUESS (medium)
    tls->scopeQuest = quest;
    char* questScriptData = quest ? (char*)quest->startEventData : 0;  // src: GUESS (low)
    QuestAliasLoadContext* savedQuestData = (QuestAliasLoadContext*)tls->aliasContext;  // src: GUESS (low)
    tls->aliasContext = questScriptData;
    TESForm* scriptTarget = 0;  // src: GUESS (low)
    if (form && form->formType == 0x3e)
        scriptTarget = form;
    char* savedTarget = (char*)tls->scopeActor;  // src: GUESS (low)
    tls->scopeActor = scriptTarget;
    Opaque_140343960_savedRef* savedRef = (Opaque_140343960_savedRef*)tls->scopePackageDataList;  // src: GUESS (low)
    tls->scopePackageDataList = 0;
    Opaque_1403426b0_manager* ctx = (Opaque_1403426b0_manager*)ScriptRunManager_Instance();  // src: GUESS (medium) per-thread scratch context
    char result = ScriptRunManager_Run((long long*)ctx, this, (long long)form, a3, a4, forceRun, 0, 0, 0.0f);  // src: GUESS (medium)
    tls->scopeQuest = savedQuest;
    tls->aliasContext = savedQuestData;
    tls->scopeActor = savedTarget;
    tls->scopePackageDataList = savedRef;
    if (*(char*)&this->header.isQuestScript && fQuestScriptDelayTime_MAIN > 0.0f) {
        TESQuest* parentQuestData = this->parentQuest;  // src: GUESS (low)
        float questTimer;  // src: GUESS (low)
        if (parentQuestData && (questTimer = parentQuestData->data.questDelayTime) > 0.0f) {
            float scheduledDelay = questTimer + this->questScriptDelay;  // src: GUESS (low)
            *(int*)&this->questScriptGetSecondsBuffer = 0;
            this->questScriptDelay = scheduledDelay;
        } else {
            float scriptDelay = fQuestScriptDelayTime_MAIN + this->questScriptDelay;  // src: GUESS (low)
            *(int*)&this->questScriptGetSecondsBuffer = 0;
            this->questScriptDelay = scriptDelay;
        }
    }
    if ((char*)tls->lastRefSearchScript == (char*)this)
        tls->lastRefSearchScript = 0;
    Struct_140343960_p* p = (Struct_140343960_p*)&this->refObjects;  // src: GUESS (medium) refObjects list head
    if (p) {
        do {
            char** nextLink = (char**)&p->next;  // src: GUESS (low)
            if (!p->next && !p->variable)
                break;
            Struct_140343960_refObj* refObj = (Struct_140343960_refObj*)p->variable;  // src: GUESS (low)
            p = (Struct_140343960_p*)p->next;
            if (refObj) {
                if (refObj->formID) {
                    refObj->form = 0;
                    p = (Struct_140343960_p*)*nextLink;
                }
            }
        } while (p);
    }
    return result;
}

// sub_140343c20  name: Script::RunScriptEffectFinish  // src: FO4_PDB (Script::RunScriptEffectFinish, obj order: same position between paired neighbours, sim 0.88)
// sub_140343c20: forwards a1..a3 to sub_140386f20 with a result from sub_140386ea0 and fixed default flags.
bool Script::RunScriptEffectFinish(TESForm* source /* src: GUESS (low) */, ScriptLocals* extra /* src: GUESS (low) */) {
    SKD_FN(140343c20);
    Struct_140386f20* ctx = (Struct_140386f20*)ScriptRunManager_Instance();  // src: GUESS (low)
    return ((bool (*)(Struct_140386f20* p0, Script* p1, void* p2, void* p3, long long p4, bool p5, bool p6, bool p7, float p8))ScriptRunManager_Run)(ctx, this, source, extra, 0, false, false, true, 0.0f);
}

// sub_140344430  name: Script::FindVariable  // src: FO4_PDB (Script::FindVariable, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.862), agrees with candidate rank 1)
// sub_140344430: list lookup by name (_stricmp), outputs node dword, returns 0x66/0x73 or 0
char Script::FindVariable(const char* varName /* name src: FO4_PDB */, int* auiID /* name src: FO4_PDB */) {
    SKD_FN(140344430);
    Link* listNode = (Link*)&this->variables;  // src: GUESS (medium) list head at +0x70
    if (listNode) {
        do {
            Struct_140344430_entry* entry = (Struct_140344430_entry*)listNode->node;  // src: GUESS (medium)
            if (!entry)
                break;
            const char* entryName = (&entry->name) ? (const char*)entry->name : 0;  // src: GUESS (medium)
            entryName = entryName ? entryName : (const char*)str_Empty_19;
            listNode = listNode->next;
            if (!_stricmp(entryName, varName)) {
                *auiID = entry->auiID;
                return entry->isInteger ? 0x73 : 0x66;
            }
        } while (listNode);
    }
    *auiID = 0;
    return 0;
}

// sub_140344770  name: Script::InitItem  // src: FO4_PDB (order: between 140344430 and 140344af0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 730, here 881)
// sub_140344770 -- refresh an object's simple-list (+0x60) of handle-referencing entries against
// `other`: resolve each entry's handle, drop (and free the node of) entries that no longer resolve,
// invalidate the cached flag at +0x28 when anything changed, then update a jittered timer at +0x4c
// from a lazily-built table of halvings of a global interval.
void Script::InitItem(Script* other) {
    SKD_FN(140344770);
    if (((this->formFlags >> 3) & 1) != 0 || !other) return;
    TagScope scope(0x16);

    if (*(unsigned long long*)&this->parentQuest != 0) {
        // drop the cached quest pointer if its handle no longer resolves to a matching object
        TESForm* resolved = TESForm_GetFormByNumericID(*(unsigned long long*)&this->parentQuest);  // src: GUESS (medium)
        if (resolved && (char)resolved->formType == 'M')
            *(char**)&this->parentQuest = (char*)resolved;
        else
            *(unsigned long long*)&this->parentQuest = 0;
    }

    int n = 0;
    LNode* cur = (LNode*)&this->refObjects;
    LNode* prev = 0;
    TESFile* ctx = (TESFile*)TESForm_GetFile(other, -1);
    while (cur && (cur->next || cur->item)) {
        Opaque_140344770_entry* entry = (Opaque_140344770_entry*)cur->item;  // src: GUESS (medium)
        unsigned handle = *(unsigned*)&((Struct_140344770_entry*)entry)->form;  // src: GUESS (medium)
        bool gone;
        if (handle != 0) {
            TESForm_AddCompileIndex(&handle, (long long)ctx);
            TESForm* obj = TESForm_GetFormByNumericID(handle);  // src: GUESS (medium)
            ((Struct_140344770_entry*)entry)->form = obj;
            gone = (obj == 0);
        } else {
            gone = ((Struct_140344770_entry*)entry)->variableID == 0;
        }
        if (!gone) {
            prev = cur;
            cur = cur->next;
        } else {
            if (prev) {
                if (!cur->item) {
                    cur = prev->next;
                } else {
                    LNode* nx = prev->next;
                    if (!nx && !prev->item) {
                        cur = prev->next;
                    } else {
                        LNode* f = prev;
                        LNode* before = prev;
                        for (;;) {
                            if (f->item == cur->item) break;
                            before = f;
                            f = f->next;
                            if (!f) {
                                cur = prev->next;
                                goto removed;
                            }
                        }
                        if (f != prev) {
                            before->next = f->next;
                            f->next = 0;
                            BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(f, 0, 0);
                            operator_delete_sized(f, 0x10);
                            cur = prev->next;
                        } else if (!nx) {
                            prev->item = 0;
                            cur = prev->next;
                        } else {
                            prev->next = nx->next;
                            prev->item = nx->item;
                            nx->next = 0;
                            BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(nx, 0, 0);
                            operator_delete_sized(nx, 0x10);
                            cur = prev->next;
                        }
                    }
                }
            } else {
                LNode* nx = cur->next;
                if (nx) {
                    cur->next = nx->next;
                    cur->item = nx->item;
                    nx->next = 0;
                    BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(nx, 0, 0);
                    operator_delete_sized(nx, 0x10);
                } else {
                    cur->item = 0;
                }
            }
        removed:
            this->header.dataSize = 0;
        }
        ++n;
    }
    if (n != this->header.refObjectCount && this->header.dataSize != 0) this->header.dataSize = 0;

    // jittered timer: only runs when flag bit 0x30 is set and the base interval is positive
    if (this->header.isQuestScript != 0 && fQuestScriptDelayTime_MAIN > 0.0f) {
        if (Script_InitItem_iquestScriptCount == 0) {
            float interval = fQuestScriptDelayTime_MAIN;  // src: GUESS (medium)
            for (int i = 0; i < 8; ++i) {
                interval *= 0.5f;
                g_Script_InitItem_float[i] = interval;
            }
        }
        int mask = Script_InitItem_iquestScriptCount & 0xff;
        Opaque_140344770_quest* quest = (Opaque_140344770_quest*)*(char**)&this->parentQuest;  // src: GUESS (medium)
        if (quest && ((Struct_140344770_quest*)quest)->questDelayTime > 0.0f) {
            this->questScriptDelay = 0.0f;
        } else if ((char)Script_InitItem_iquestScriptCount == 0) {
            this->questScriptDelay = fQuestScriptDelayTime_MAIN;
        } else {
            float* tbl = g_Script_InitItem_float;  // src: GUESS (medium)
            do {
                if (mask & 1) this->questScriptDelay = *tbl + this->questScriptDelay;
                ++tbl;
                mask >>= 1;
            } while (mask != 0);
        }
        ++Script_InitItem_iquestScriptCount;
    }
    if (other->formType == 'M') *(char**)&this->parentQuest = (char*)other;
    TESForm_SetInitialized(this, true);
}

// sub_140344b80  name: Script::GetReferencedObject  // src: FO4_PDB (order: between 140344af0 and 140344ca0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 289, here 267)
// Looks up the a2-th (1-based) node of the list at a1+0x60, with a one-entry per-thread cache
// (TLS +0x608 owner, +0x610 index, +0x618 result, +0x628 context). On a miss, optionally resolves
// the node's +0x10 slot through sub_1403423d0/sub_1401e5860 before refilling the cache.
ScriptVariableEntry* Script::GetVariable(unsigned index /* src: GUESS (high) */, ScriptLocals* context /* src: GUESS (medium) */) {
    SKD_FN(140344b80);
    if (!index || index > this->header.refObjectCount)
        return nullptr;
    // Cache hit: same owner, index and context as the last lookup on this thread.
    if (tls_lastRefSearchScript == ((char*)this) && tls_lastRefSearchIndex == index && tls_lastScriptLocals == context)
        return (ScriptVariableEntry*)tls_lastRefObject;
    Struct_140343960_p* cursor = (Struct_140343960_p*)&this->refObjects;  // src: GUESS (medium)
    unsigned nodeNum = 1;  // src: GUESS (medium)
    if (cursor == 0)
        return nullptr;
    while (1) {
        ScriptVariableEntry* next = (ScriptVariableEntry*)cursor->next;  // src: GUESS (medium)
        if (!next && !cursor->variable)
            break;
        if (nodeNum >= index)
            break;
        ++nodeNum;
        cursor = (Struct_140343960_p*)cursor->next;
        if (!next)
            return nullptr;
    }
    ScriptVariableEntry* node = (ScriptVariableEntry*)cursor->variable;  // src: GUESS (medium)
    int flags = node->index;  // src: GUESS (low)
    if (flags && context) {
        union {
            double d;
            unsigned u[2];
        } r;  // src: GUESS (medium)
        r.d = ScriptLocals_GetVariable(context, flags, this);
        if (r.u[0])
            node->data = TESForm_GetFormByNumericID(r.u[0]);  // src: GUESS (low)
    }
    tls_lastRefSearchScript = this;
    tls_lastScriptLocals = context;
    tls_lastRefSearchIndex = index;
    tls_lastRefObject = node;
    return node;  // src: GUESS (low)
}

// sub_140346560  name: Script::ClearRefObjects  // src: GUESS (confidence: medium) (frees every SCRIPT_REFERENCED_OBJECT of the refObjects list and its nodes; Destruct and CopyResultScript use it beside ClearVariables)
// Clears TLS slot 0x608 if it equals a1, then drains the list hanging off a1+0x60 (pop/free loop).
__int64 Script::ClearRefObjects() {
    SKD_FN(140346560);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    __int64 ret = (__int64)tls;  // src: GUESS (low)
    if ((char*)tls->lastRefSearchScript == (char*)this)
        tls->lastRefSearchScript = 0;
    Struct_140343960_p* refList = (Struct_140343960_p*)&this->refObjects;  // src: GUESS (medium) (BSSimpleList at +0x60)
    if (refList != 0) {
        for (;;) {
            ret = sub_140346b80((char*)refList);  // src: GUESS (low)
            if ((unsigned char)ret)
                break;
            Opaque_140346560_item* item = (Opaque_140346560_item*)refList->variable;  // src: GUESS (low)
            if (item) {
                FreeBlockAndNull((void**)item);
                operator_delete_sized(item, 0x20);
            }
            Struct_140343960_p* node = (Struct_140343960_p*)refList->next;  // src: GUESS (low)
            if (node) {
                refList->next = node->next;
                refList->variable = node->variable;
                node->next = 0;
                BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(node, 0, 0);
                operator_delete_sized(node, 0x10);
            } else {
                refList->variable = 0;
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140346630  name: Script::ClearVariables  // src: GUESS (confidence: medium) (tears down the variables BSSimpleList at +0x70)
// Teardown loop: releases the head/next node chain stored in self->variables.
void Script::ClearVariables() {
    SKD_FN(140346630);
    Struct_140343960_p* list = (Struct_140343960_p*)&this->variables;  // src: GUESS (medium) (BSSimpleList head at +0x70)
    if (list) {
        while (!sub_140346ba0((char*)list)) {
            Opaque_140346630_variable* variable = (Opaque_140346630_variable*)list->variable;  // src: GUESS (medium) (head item of the list)
            if (variable) {
                FreeBlockAndNull(&((Struct_140346630_variable*)variable)->name);
                operator_delete_sized(variable, 0x28);
            }
            Struct_140343960_p* nextNode = (Struct_140343960_p*)list->next;  // src: GUESS (medium) (list next pointer)
            if (nextNode) {
                list->next = nextNode->next;
                list->variable = nextNode->variable;
                nextNode->next = 0;
                ClearLinkedList_46dd0((void**)nextNode, 0, 0);
                operator_delete_sized(nextNode, 0x10);
            } else {
                list->variable = 0;
            }
        }
    }
}

// sub_140371260  name: Script::ToggleGrassFunction  // src: LE_MAP (?ToggleGrassFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Grass Display %s"; was: Cmd_ToggleGrass_Execute (src: FNV_DECOMP))
// Toggle grass display: flip bit0 of grass object +0xF4, call helpers, print status; returns 1.
// static
char Script::ToggleGrassFunction() {
    SKD_FN(140371260);
    NiNode* grass = BGSGrassManager_pInstance->grassNode;  // src: GUESS (medium) grass object from global at +0x68 [retyped DAT_1421a05f8 -> Struct_140206b80: GUESS (confidence: low), read off the code]
    if (grass) {
        // flagWasClear: bit0 of grass+0xF4 was 0 before the toggle
        bool flagWasClear = ((*(unsigned char*)&grass->flags) & 1) == 0;  // src: GUESS (medium)
        BGSGrassManager_SetEnabled(BGSGrassManager_pInstance, ((*(unsigned char*)&grass->flags) & 1) != 0);
        unsigned flagsOld = grass->flags;  // src: GUESS (medium)
        unsigned flagsSet = flagsOld | 1;  // src: GUESS (medium)
        unsigned flagsCleared = flagsOld & 0xfffffffeu;  // src: GUESS (medium)
        if (!flagWasClear) flagsSet = flagsCleared;
        grass->flags = flagsSet;
        if (flagWasClear)
            g_tes->RemoveAllGrass();
        else
            g_tes->LoadAllGrass();
        const char* statusText = "Disabled.";  // src: GUESS (medium)
        if (!flagWasClear) statusText = "Enabled.";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(((char*)g_pConsoleLog), "Grass Display %s", statusText);
    }
    return 1;
}

// sub_140373f80  name: Script::ShowGlobalVarsFunction  // src: LE_MAP (matched by the unique string "--- Global Variables ---"; FO4_PDB has the same name and signature)
// sub_140373f80: the console command ShowGlobalVars: prints every global variable (GLOB form) with its value.
// static
bool Script::ShowGlobalVarsFunction() {
    SKD_FN(140373f80);
    ConsoleLog_PrintLine(g_pConsoleLog, "--- Global Variables -----------------------------");
    console::ForEachForm(kFormType_Global, ShowGlobalVarsFunctor);
    return true;
}

// sub_14037ad20  name: Script::SetConsoleOutputFileFunction  // src: LE_MAP (?SetConsoleOutputFileFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "SetConsoleOutputFilename >> OUTPUT_DISABLED"; was: Cmd_SetConsoleOuputFile_Execute (src: FNV_DECOMP))
// sub_14037ad20: SetConsoleOutputFilename - resolve output path, close/reopen the console log stream, log when TLS flag set.
// static
char Script::SetConsoleOutputFileFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra1 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(14037ad20);
    char FileName[280];  // src: GUESS (medium)
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra1, apContainer, apScript, apScriptLocals, FileName);  // src: GUESS (low)
    if (parsed) {
        // Empty, "0" or "q" disables the output file.
        if (!FileName[0] || FileName[0] == 0x30 || (FileName[0] == 0x71 && !FileName[1])) {
            if (TlsFlag600())
                ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "SetConsoleOutputFilename >> OUTPUT_DISABLED");
            if (g_Script_SetConsoleOutputFileFunction_data)
                fclose(g_Script_SetConsoleOutputFileFunction_data);
            g_Script_SetConsoleOutputFileFunction_data = 0;
            return 1;
        } else {
            if (g_Script_SetConsoleOutputFileFunction_data)
                fclose(g_Script_SetConsoleOutputFileFunction_data);
            if (fopen_s(&g_Script_SetConsoleOutputFileFunction_data, FileName, "w")) {
                ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "Failed to open '%s'", FileName);
                g_Script_SetConsoleOutputFileFunction_data = 0;
            }
            if (TlsFlag600()) {
                ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "SetConsoleOutputFilename >> '%s'", FileName);
            }
            return 1;
        }
    }
    return parsed;  // src: GUESS (low)
}

// sub_140352f10  name: Script::GameModeFunction  // src: FO4_PDB (order: between 140352100 and 140353400; position, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 56)
// sub_140352f10: script command GameMode: *result = 0.0 when the manager *DAT_14219e5c0 exists and its
// count +0x160 is non-zero, else 1.0 (DAT_141b5be38); true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,[14219e5c0]; test rax,rax; je ONE; cmp dword [rax+0x160],0; jbe ONE; *[rsp+0x38] = 0.0; ret 1;
//   ONE: *[rsp+0x38] = [141b5be38]; ret 1
// static
// body: MUDCRAB (unmapped/support/FreeFunction_352f10.cpp)
bool Script::GameModeFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, void* scriptData__p, TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    SKD_FN(140352f10);
    Opaque_140352f10_scriptData* scriptData /* src: GUESS (low) */ = (Opaque_140352f10_scriptData*)scriptData__p;
    (void)((void*)self);
    (void)scriptData;
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    Struct_140352f10_manager* manager = (Struct_140352f10_manager*)UI_pInstance;  // src: GUESS (medium) global manager object
    // count at +0x160; zero or missing manager yields 1.0
    *result = manager && manager->numPausesGame > 0 ? 0.0 : kDouble_1;
    return true;
}

// sub_1403570f0  name: Script::ParseRefParameter  // src: GUESS (confidence: low) (wraps Script::ParseParameters, then zeroes the result and stores 1.0 only if an owner check passes)
// sub_1403570f0: calls sub_140344ca0 with a local out-slot; on success zeroes *a7 and stores 1.0 if a3&&a6&&sub_140341cb0(a6,v10[0],1).
// body: MUDCRAB (skyrim_shared/forms/Cmd_OnAdd_3570f0.cpp)
char Script::ParseRefParameter(long long data /* src: GUESS (low) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* owner /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */, int* off /* src: GUESS (low) */) {
    SKD_FN(1403570f0);
    SCRIPT_PARAMETER* self /* src: GUESS (low) */ = (SCRIPT_PARAMETER*)this;
    char ok;  // src: GUESS (medium) (result of the parse call)
    long long key[2];  // src: GUESS (medium) (out-slot passed to the parser)
    key[0] = 0;
    ok = Script_ParseParameters(self, (char*)data, off, flag, a4, script, owner, key);  // src: GUESS (low)
    if (!ok)
        return 0;
    // sub_140341cb0 is TestOrRegisterKeyFlags
    *(double*)outValue = 0.0;
    if (flag && owner && ScriptLocals_CheckActionFlag(owner, (TESForm*)key[0], 1))
        *(double*)outValue = 1.0;
    return 1;
}

// sub_1403571b0  name: Script::EvaluateFormCondition  // src: GUESS (confidence: low) (parses params via ParseParameters, then writes 0 or 1.0 by checking owner with a mask)
// sub_1403571b0: lookup via sub_140344ca0 into a local key; on success writes *a7 = 0 or 1.0 (double bits) per sub_140341cb0 check.
char Script::EvaluateFormCondition(/* src: GUESS (medium) */
                                   char* data, /* src: GUESS (medium) */
                                   TESObjectREFR* flags, /* src: GUESS (low) */
                                   TESObjectREFR* a4, /* src: GUESS (low) */
                                   Script* script, void* owner__p, /* src: GUESS (medium) */
                                   s64* outValue, /* src: GUESS (high) */
                                   unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(1403571b0);
    SCRIPT_PARAMETER* self = (SCRIPT_PARAMETER*)this;
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long lookupKey[3];  // src: GUESS (medium)
    lookupKey[0] = 0;
    // Script::ParseParameters (known name, call kept as sub_140344ca0)
    char found = Script_ParseParameters(self, data, off, flags, a4, script, owner, &lookupKey[0]);  // src: GUESS (low) [retyped a4 -> TESObjectREFR: GUESS (confidence: low), read off the code]
    if (found) {
        *outValue = 0;
        // Only a successful lookup with a valid owner and flag sets the result to 1.0.
        // sub_140341cb0 is TestOrRegisterKeyFlags (known name, call kept as sub_140341cb0)
        if (flags && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, (TESForm*)lookupKey[0], 2))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return found;  // src: GUESS (low)
}

// sub_140357270  name: Script::ParseOwnershipCondition  // src: GUESS (confidence: low) (parses script params via ParseParameters, returns 0 or 1.0 based on an owner check)
// sub_140357270: calls sub_140344ca0 with a local out-slot; on success writes *a7 (0 or 1.0) and returns true.
bool Script::ParseOwnershipCondition(char* data /* src: GUESS (medium) */, TESObjectREFR* a3, TESObjectREFR* a4, Script* script /* src: GUESS (medium) */, void* owner__p, u64* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(140357270);
    SCRIPT_PARAMETER* self /* src: GUESS (medium) */ = (SCRIPT_PARAMETER*)this;
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long outSlot[3];  // src: GUESS (medium) out-slot filled by sub_140344ca0
    outSlot[0] = 0;
    bool result = Script_ParseParameters(self, data, off, a3, a4, script, owner, outSlot);  // src: GUESS (high) parse success flag
    if (result) {
        // Write 0 by default; 1.0 only when the owner check passes.
        *outValue = 0;
        if (a3 && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, (TESForm*)outSlot[0], 8))
            *outValue = 0x3FF0000000000000ULL;
        return true;
    }
    return result;
}

// sub_140357330  name: Script::ParseRefParamCondition  // src: GUESS (confidence: low) (wraps Script::ParseParameters, zeroes outValue, stores 1.0 when owner check passes)
// sub_140357330: calls sub_140344ca0 with a local out-slot; on success zeroes *a7 and stores 1.0 if sub_140341cb0(a6, slot, 4) holds; returns the bool result.
char Script::ParseRefParamCondition(char* data /* src: GUESS (medium) */, TESObjectREFR* gate /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, void* owner__p, s64* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(140357330);
    SCRIPT_PARAMETER* self /* src: GUESS (medium) */ = (SCRIPT_PARAMETER*)this;
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long outSlot[3];  // src: GUESS (medium) parser out-slot
    outSlot[0] = 0;
    char parsed = Script_ParseParameters(self, data, off, gate, extra, script, owner, outSlot);  // src: GUESS (medium) parse success flag
    if (parsed) {
        *outValue = 0;
        // Only store 1.0 when a target exists and the owner check passes.
        if (gate && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, (TESForm*)outSlot[0], 4))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140357660  name: Script::ParseKeywordParameter  // src: GUESS (confidence: low) (calls ParseParameters, zeroes output, sets 1.0 when owner key check passes)
// sub_140357660: calls sub_140344ca0 into a local slot; on success zeroes *a7 and stores 1.0 if the a6 key check passes; returns true on success.
bool Script::ParseKeywordParameter(char* data /* src: GUESS (medium) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* otherRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, void* owner__p, s64* outValue /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    SKD_FN(140357660);
    SCRIPT_PARAMETER* self /* src: GUESS (medium) */ = (SCRIPT_PARAMETER*)this;
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long parsedParams[3];  // src: GUESS (medium) (3 slots passed to the parser; slot 0 is the key)
    parsedParams[0] = 0;
    bool parsed = Script_ParseParameters(self, data, offset, flag, otherRef, script, owner, parsedParams);  // src: GUESS (medium)
    if (parsed) {
        *outValue = 0;
        if (flag && owner && ((bool (*)(ScriptLocals* self /* src: GUESS (low) */, TESForm* key, unsigned int mask))ScriptLocals_CheckActionFlag)((ScriptLocals*)owner, (TESForm*)parsedParams[0], 0x10))
            *outValue = 0x3FF0000000000000LL;
        return true;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140357f40  name: Script::ParseFlagParameter  // src: GUESS (confidence: medium) (wraps Script::ParseParameters, writes 0 or 1.0 to outFlag, gated by a key/mask check)
// sub_140357f40: calls sub_140344ca0 with a local out-slot; on success writes *a7 (0 or 1.0) and returns 1.
char Script::ParseFlagParameter(char* data /* src: GUESS (medium) */, TESObjectREFR* paramA /* src: GUESS (low) */, TESObjectREFR* paramB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outFlag /* src: GUESS (high) */, unsigned* offset /* src: GUESS (medium) */) {
    SKD_FN(140357f40);
    SCRIPT_PARAMETER* self /* src: GUESS (medium) */ = (SCRIPT_PARAMETER*)this;
    long long parsedKey[3];  // src: GUESS (medium) out-slot filled by the parser
    parsedKey[0] = 0;
    char parsed = Script_ParseParameters(self, data, offset, paramA, paramB, script, ctx, parsedKey);  // src: GUESS (low)
    if (parsed) {
        *outFlag = 0;
        // Flag 1.0 only when both owner and ctx are present and the key check passes.
        if (paramA && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)parsedKey[0], 2))
            *outFlag = 0x3FF0000000000000LL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140358000  name: Script::ParseFlagParameters  // src: GUESS (confidence: low) (wraps ParseParameters, then sets a 1.0 double flag when an owner-key check passes)
// sub_140358000: calls sub_140344ca0 with a local 8-byte out-slot; on success zeroes *a7, sets it to 1.0 if a3&&a6 and sub_140341cb0 passes.
char Script::ParseFlagParameters(char* data /* src: GUESS (medium) */, TESObjectREFR* ownerCheckEnabled /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* scriptRef /* src: GUESS (low) */, void* owner__p, u64* outFlag /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */) {
    SKD_FN(140358000);
    SCRIPT_PARAMETER* self /* src: GUESS (medium) */ = (SCRIPT_PARAMETER*)this;
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long out[3];  // src: GUESS (medium) out-slot filled by ParseParameters
    out[0] = 0;
    char ok = Script_ParseParameters(self, data, off, ownerCheckEnabled, extra4, scriptRef, owner, out);  // src: GUESS (low)
    if (ok) {
        *outFlag = 0;
        // 0x3FF0000000000000 is the IEEE-754 bit pattern of 1.0
        if (ownerCheckEnabled && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, (TESForm*)out[0], 8))
            *outFlag = 0x3FF0000000000000ULL;
        return 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140358110  name: Script::OnSayToDoneFunction  // src: FO4_PDB (order: between 140356ea0 and 140358480; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 162, here 152)
// sub_140358110: calls sub_140344ca0 to fetch a key, then stores 1.0 to *a7 if sub_140341cb0 passes on it; always returns 1.
// static
char Script::OnSayToDoneFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, long long data /* src: GUESS (medium) */, TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */, int* outOffset /* src: GUESS (medium) */) {
    SKD_FN(140358110);
    long long key = 0;  // src: GUESS (medium)
    Script_ParseParameters(self, (char*)data, outOffset, refA, refB, script, ctx, &key);
    *outValue = 0;
    // flag check needs both a ref and a context; otherwise the result stays 0
    if (refA && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)key, 0x40000))
        *outValue = 0x3FF0000000000000LL;
    return 1;
}
