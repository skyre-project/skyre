// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Script.cpp.
#include "types/Script.h"
#include "types/TESFile.h"
#include <string.h>
#include "mem_tag_scope_fld_list_node.h"
#include "global_names.h"  // global names

namespace {
// Struct_140343190_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140343190_slot {
    unsigned char _pad_0[0x18];
    unsigned char name[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140343190_slot) == 0x20, "Struct_140343190_slot layout");
}
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
extern "C" {
void TESForm_LoadForm(void* self, void* file);
void TESFile_ReadData(void* file, void* dst, unsigned n);  // TESFile::ReadData
void TESFile_GetChunkData(void* file, void* dst);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned long long, unsigned long long);  // 140cddf40
void MemoryManager_AutoScrapBuffer_dtor(void* buf);
void ByteSwapFourDwords(void* p);
void sub_140387490(void* p);
void ScriptVariable_Load(void* p, void* file);
void BSString_Set_0d710(void* dst, void* src, int flag);
long long MemoryManager_Allocate_0b9f0(unsigned long long n);
extern "C" void AppendToNodeChain(void* list, void* ppItem, void*, long long);  // 140346aa0
}
struct ScrapBuf {
    void* p;
    ScrapBuf(int size, int align) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
struct SlotObj {
    char body[0x28];  // retail allocates 0x28 (sub_140387490 fills it); empty, this allocated 1 byte
    static void* operator new(size_t n) { return (void*)MemoryManager_Allocate_0b9f0(n); }
    SlotObj() { sub_140387490(this); }
};
struct RefEntry : MMObj {
    long long a;
    int b;
    long long c;
    int d;
    RefEntry() : a(0), b(0), c(0), d(0) {}
};
struct RNode : MMObj {
    RefEntry* item;
    RNode* next;
    RNode(RefEntry* i) : item(i), next(0) {}
};
static inline unsigned Rd32(void* file) {
    unsigned v = 0;
    TESFile_ReadData(file, &v, 4);
    if (FLD<char>(file, 0x2e9)) v = _byteswap_ulong(v);
    return v;
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" extern char DAT_1431dfb90[];  // CRITICAL_SECTION
extern "C" extern "C" void BSSimpleList_Clear_7f6b0(void* node, void*, void*);  // 14017f6b0: node dtor
extern "C" void operator_delete_sized(void* p, unsigned long long sz);
struct CSGuard {
    CSGuard() { EnterCriticalSection(g_Script_AddPendingDisabledReference_data); }
    ~CSGuard() { LeaveCriticalSection(g_Script_AddPendingDisabledReference_data); }
};
struct GNode {
    long long item;
    GNode* next;
};
extern "C" GNode DAT_1431dfbb8;
extern "C" GNode DAT_1431dfbc8;
extern "C" GNode DAT_1431dfbe8;
// list C
struct MMObj_140345830 {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct NNode : MMObj_140345830 {
    long long item;
    GNode* next;
    NNode(long long i) : item(i), next(0) {}
};
// list B
struct MMObj_140345aa0 {
    static void* operator new(size_t n /* src: GUESS (high) -- allocation size */) { return MMAlloc(n); }
};
struct NNode_140345aa0 : MMObj_140345aa0 {
    long long item;
    GNode* next;
    NNode_140345aa0(long long i /* src: GUESS (medium) -- value copied from list B head */) : item(i), next(0) {}
};

// sub_140343190  name: Script::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140343190 -- Script record loader (reads a SCPT-style record's subrecords).
// Subrecords: SCDA (compiled bytes), SLSD, SCHR, SCRO/SCRV (script refs), SCVR, DNAM...
bool Script::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140343190);
    SlotObj* slot = 0;  // src: GUESS (medium) SLSD entry, consumed by SCVR
    if (mod->GetTESForm() != 0x13) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) subrecord tag, four-CC as int
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x4d414e51: {  // 'QNAM'
                unsigned v = 0;  // src: GUESS (medium) raw value, byte-swapped if big endian
                mod->ReadData(&v, 4);
                if (FLD<char>(mod, 0x2e9)) v = _byteswap_ulong(v);
                FLD<unsigned long long>(this, 0x58) = v;
                break;
            }
            case 0x41444353: {  // 'SCDA'
                long long size = FLD<int>(mod, 0x2a0);  // src: GUESS (medium) chunk size
                void* buf = MMAlloc(size);  // src: GUESS (medium) compiled script bytes
                this->data = (SCRIPT_FUNCTION__ScriptData*)buf;
                memset(buf, 0, size);
                TESFile_GetChunkData(mod, this->data);
                break;
            }
            case 0x44414d56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // 'EDID'
                AutoMemContext scope(MC_GAME_FORMS);  // src: GUESS (low) scoped tag for the editor ID read
                ScrapBuf buf(FLD<int>(mod, 0x2a0), 8);  // src: GUESS (medium) scratch buffer
                void* p = buf.p;  // src: GUESS (medium) editor ID text
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x444e424f: {  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            }
            case 0x44534c53: {  // 'SLSD'
                slot = new SlotObj();
                ScriptVariable_Load(slot, mod);
                AppendToNodeChain(&this->variables, &slot, 0, 0);
                break;
            }
            case 0x4d414e52: {  // 'RNAM'
                unsigned dummy;  // src: GUESS (low) read and discarded
                mod->ReadData(&dummy, 4);
                if (FLD<char>(mod, 0x2e9)) dummy = _byteswap_ulong(dummy);
                break;
            }
            case 0x52484353:  // 'SCHR'
                mod->ReadData(&this->header, 0x14);
                if (FLD<char>(mod, 0x2e9)) ByteSwapFourDwords(&this->header);
                break;
            case 0x52564353: {  // 'SCVR'
                if (slot) {
                    ScrapBuf buf(FLD<int>(mod, 0x2a0), 8);  // src: GUESS (medium) scratch buffer
                    void* p = buf.p;  // src: GUESS (medium) variable record payload
                    mod->ReadData(p, 0x200);
                    BSString_Set_0d710(((Struct_140343190_slot*)slot)->name, p, 0);
                }
                break;
            }
            case 0x4f524353:  // 'SCRO'
            case 0x56524353: {  // 'SCRV'
                RefEntry* e = new RefEntry();  // src: GUESS (medium) new script reference entry
                unsigned v;  // src: GUESS (medium) reference form ID
                mod->ReadData(&v, 4);
                if (FLD<char>(mod, 0x2e9)) v = _byteswap_ulong(v);
                if (tag == 0x4f524353)
                    e->c = v;
                else
                    e->d = v;
                RNode* tail = (RNode*)&this->refObjects;  // src: GUESS (medium) head of refObjects list
                for (RNode* n = tail->next; n; n = n->next) tail = n;  // src: GUESS (low) list walker
                if (tail->item == 0) {
                    tail->item = e;
                } else {
                    RNode* nn = new RNode(e);  // src: GUESS (medium) appended list node
                    tail->next = nn;
                }
                break;
            }
            }
        } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}

// sub_140345830  name: Script::AddPendingDisabledReference  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Script::AddPendingDisabledReference: puts a reference and a flag for fading on a list under the critical section; the console function Disable and the fade of a corpse call it)
// sub_140345830 -- under the global list lock: remove `item` from list B, then (if not already
// present) push it onto list A (flag==0) or list C (flag!=0), keeping each as {head item, tail
// nodes...}. Lists A/B/C are global simple-lists guarded by the critical section at 0x1431dfb90.
// static
void Script::AddPendingDisabledReference(long long item /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(140345830);
    EnterCriticalSection(g_Script_AddPendingDisabledReference_data);
    GNode* bnext = g_Script_data_2.next;  // src: GUESS (medium) -- successor of list B head
    if (item != 0) {
        if (bnext != 0 || g_Script_data_2.item != 0) {
            GNode* prev = &g_Script_data_2;  // src: GUESS (medium) -- node before cur
            GNode* cur = &g_Script_data_2;  // src: GUESS (medium) -- node being scanned
            do {
                if (cur->item == item) {
                    if (cur == &g_Script_data_2) {
                        // Removing the list head: pull the next node up into the head slot.
                        if (bnext == 0) {
                            g_Script_data_2.item = 0;
                            break;
                        }
                        g_Script_data_2.next = bnext->next;
                        g_Script_data_2.item = bnext->item;
                        bnext->next = 0;
                        BSSimpleList_Clear_7f6b0(bnext, 0, 0);
                        cur = bnext;
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                        BSSimpleList_Clear_7f6b0(cur, 0, 0);
                    }
                    operator_delete_sized(cur, 0x10);
                    break;
                }
                prev = cur;
                cur = cur->next;
            } while (cur);
        }
        bool found = false;  // src: GUESS (high) -- set when item already in target list
        EnterCriticalSection(g_Script_AddPendingDisabledReference_data);
        if (flag == 0) {
            for (GNode* n = &g_Script_data; n; n = n->next)  // src: GUESS (medium) -- scan cursor
                if (n->item == item) {
                    found = true;
                    break;
                }
            LeaveCriticalSection(g_Script_AddPendingDisabledReference_data);
            if (!found) {
                // Keep the old head as a heap node so the head slot can hold the new item.
                if (g_Script_data.item != 0) {
                    NNode* n = new NNode(g_Script_data.item);  // src: GUESS (medium) -- spilled head
                    n->next = g_Script_data.next;
                    g_Script_data.next = (GNode*)n;
                }
                g_Script_data.item = item;
            }
        } else {
            for (GNode* n = &g_Script_data_4; n; n = n->next)  // src: GUESS (medium) -- scan cursor
                if (n->item == item) {
                    found = true;
                    break;
                }
            LeaveCriticalSection(g_Script_AddPendingDisabledReference_data);
            if (!found) {
                // Keep the old head as a heap node so the head slot can hold the new item.
                if (g_Script_data_4.item != 0) {
                    NNode* n = new NNode(g_Script_data_4.item);  // src: GUESS (medium) -- spilled head
                    n->next = g_Script_data_4.next;
                    g_Script_data_4.next = (GNode*)n;
                }
                g_Script_data_4.item = item;
            }
        }
    }
    LeaveCriticalSection(g_Script_AddPendingDisabledReference_data);
}

// sub_140345aa0  name: Script::AddPendingEnabledReference  // src: FO4_PDB (?AddPendingEnabledReference@Script@@SAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.4)
// sub_140345aa0 -- under the global list lock: remove `item` from list A, then (if not already
// present) push it onto list B.  (Counterpart of sub_140345830; no C-list variant.)
// static
void Script::AddPendingEnabledReference(long long item /* src: GUESS (medium) -- value to move between lists */) {
    SKD_FN(140345aa0);
    CSGuard outer;  // src: GUESS (low) -- RAII lock scope for the whole body
    GNode* headNext = g_Script_data.next;  // src: GUESS (medium) -- successor of list A head
    if (item != 0) {
        if (headNext != 0 || g_Script_data.item != 0) {
            GNode* prevNode = &g_Script_data;  // src: GUESS (medium) -- trailing node during walk
            GNode* curNode = &g_Script_data;  // src: GUESS (medium) -- node under inspection
            do {
                if (curNode->item == item) {
                    if (curNode == &g_Script_data) {
                        if (headNext == 0) {
                            g_Script_data.item = 0;
                            break;
                        }
                        g_Script_data.next = headNext->next;
                        g_Script_data.item = headNext->item;
                        headNext->next = 0;
                        BSSimpleList_Clear_7f6b0(headNext, 0, 0);
                        curNode = headNext;
                    } else {
                        prevNode->next = curNode->next;
                        curNode->next = 0;
                        BSSimpleList_Clear_7f6b0(curNode, 0, 0);
                    }
                    ((void (*)(void* mem /* src: GUESS (low) -- freed block */, unsigned long long size /* src: GUESS (low) -- block size */))operator_delete_sized)(curNode, 0x10);
                    break;
                }
                prevNode = curNode;
                curNode = curNode->next;
            } while (curNode);
        }
        bool found = false;  // src: GUESS (medium) -- item already present in list B
        EnterCriticalSection(g_Script_AddPendingDisabledReference_data);
        for (GNode* n = &g_Script_data_2; n; n = n->next)  // src: GUESS (medium) -- list B cursor
            if (n->item == item) {
                found = true;
                break;
            }
        LeaveCriticalSection(g_Script_AddPendingDisabledReference_data);
        if (!found) {
            if (g_Script_data_2.item != 0) {
                NNode_140345aa0* n = new NNode_140345aa0(g_Script_data_2.item);  // src: GUESS (medium) -- new node holding old list B head
                n->next = g_Script_data_2.next;
                g_Script_data_2.next = (GNode*)n;
            }
            g_Script_data_2.item = item;
        }
    }
}
