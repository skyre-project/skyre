// name: Script::ExecConsoleBatch  // src: FO4_PDB (order: between 140343e70 and 140344430; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 959, here 1141)
// sub_140343ee0 -- run a text script file line by line: read a line (<=0x104), turn CRs into
// spaces, and for each non-trivial line build a stack Script (type 0x13), compile/run it
// through sub_140347930 under the allocation-tag scope, then tear the Script down.
#include "types/MemoryManager.h"
#include "types/ScriptCompiler.h"
#include <string.h>
#include "mem_tag_scope_fld_list_node.h"
#include "types/NiBinaryStream.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct ScriptLocals;
struct TESObjectREFR;

namespace {
// Struct_140343ee0_logSink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140343ee0_logSink {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140343ee0_logSink) == 0x8, "Struct_140343ee0_logSink layout");
}

// Extra per-thread slots living in the same .tls block as the allocation tag.
extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag
extern "C" __declspec(thread) void* tls_lastRefSearchScript;  // current Script*

extern "C" char DAT_14183ad68[];  // Script::vftable

extern "C" {
void TESForm_ctor(void* self);  // Script base ctor
void TESForm_dtor_e3350(void* self);  // Script base dtor
void TESForm_SetTemporary(void* self);
int NiBinaryStream_GetLine(void* f, char* buf, int cap);  // fgets-like
void BSPointerHandleManagerInterface_GetSmartPointer(void* a, void* ppOut);
char ScriptCompiler_CompilePartialScript(void* ctx, void* script, void* ref, int one, int zero);
struct MemoryManager;
extern "C" char Script_Run(Script* script, TESObjectREFR* ref, ScriptLocals*, TESObjectREFR*, char);  // 140343960
char sub_140346ba0(void* list);
char sub_140346b80(void* list);
void BSSimpleList_ScriptVariable_dtor(void* node);
void ClearNodeChain(void* node);
void FreeBlockAndNull(void* p);
void operator_delete_sized(void* p, unsigned long long sz);  // sized delete
}

static inline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}

struct SNode {
    void* item;
    SNode* next;
};
struct SList {
    void* item;
    SNode* next;
};

struct Script {
    void* vptr;
    long long f08, f10;
    char pad18[2];
    char type;  // +0x1a
    char pad1b[5];
    long long f20;
    long long f28;  // low dword tested
    int f30;
    char* text;  // +0x38
    void* buf40;
    long long f48;
    int f50;
    long long f58;
    SList l1;                           // +0x60 (items freed w/ 0x20)
    SList l2;                           // +0x70 (items freed w/ 0x28)

    Script() { TESForm_ctor(this); }
    ~Script() {
        vptr = Script_vftable;
        MMFree(buf40);
        MMFree(text);
        while (!sub_140346ba0(&l2)) {
            void* it = l2.item;
            if (it) {
                FreeBlockAndNull((char*)it + 0x18);
                operator_delete_sized(it, 0x28);
            }
            SNode* n = l2.next;
            if (!n) {
                l2.item = 0;
            } else {
                l2.next = n->next;
                l2.item = n->item;
                n->next = 0;
                BSSimpleList_ScriptVariable_dtor(n);
                operator_delete_sized(n, 0x10);
            }
        }
        if (tls_lastRefSearchScript == this) tls_lastRefSearchScript = 0;
        while (!sub_140346b80(&l1)) {
            void* it = l1.item;
            if (it) {
                FreeBlockAndNull(it);
                operator_delete_sized(it, 0x20);
            }
            SNode* n = l1.next;
            if (!n) {
                l1.item = 0;
            } else {
                l1.next = n->next;
                l1.item = n->item;
                n->next = 0;
                ClearNodeChain(n);
                operator_delete_sized(n, 0x10);
            }
        }
        BSSimpleList_ScriptVariable_dtor(&l2);
        ClearNodeChain(&l1);
        TESForm_dtor_e3350(this);
    }
};

struct RefHolder {
    char* p;
    RefHolder(void* src) {
        p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(src, &p);
    }
    ~RefHolder() {
        if (p) {
            int* rc = (int*)(p + 0x28);
            int old = _InterlockedExchangeAdd((long*)rc, -1);
            if (((old - 1) & 0x3ff) == 0) {
                void* o = p + 0x20;
                // release the held object through its vtable slot 1 once the count drops to zero
                ((void (*)(void*))(*(void***)o)[1])(o);
            }
        }
    }
};

extern "C" void sub_140343ee0(NiBinaryStream* file, ScriptCompiler* ctx, void* refSrc, Struct_140343ee0_logSink* logSink) {
    char line[0x104];
    memset(line, 0, sizeof(line));
    if (!NiBinaryStream_GetLine(file, line, 0x104)) return;
    do {
        if (strlen(line) != 0) {
            unsigned i = 0;
            do {
                if (line[i] == '\r') line[i] = ' ';
                ++i;
            } while (i < strlen(line));
        }
        if (strlen(line) > 1) {
            // logSink is an object whose vtable slot 1 accepts the echoed line
            if (logSink) ((void (*)(void*, char*))(((void**)logSink->unk00))[1])(logSink, line);
            Script sc;
            sc.vptr = Script_vftable;
            sc.l1.item = 0;
            sc.l1.next = 0;
            sc.l2.item = 0;
            sc.l2.next = 0;
            sc.f20 = 0;
            sc.f28 = 0;
            sc.f30 = 0;
            sc.buf40 = 0;
            sc.text = 0;
            tls_systemOutput = 0;
            sc.f58 = 0;
            sc.f48 = 0;
            sc.f50 = 0;
            sc.type = 0x13;
            TESForm_SetTemporary(&sc);
            if (sc.text) MMFree(sc.text);
            u64 n = strlen(line);
            sc.text = (char*)MMAlloc(n + 1);
            memset(sc.text, 0, n + 1);
            memcpy(sc.text, line, n);
            RefHolder ref(refSrc);
            {
                TagScope scope(0x14);
                if (ScriptCompiler_CompilePartialScript(ctx, &sc, ref.p, 1, 0) && (int)sc.f28 != 0) {
                    tls_systemOutput = 1;
                    Script_Run(&sc, (TESObjectREFR*)ref.p, 0, 0, true);
                    tls_systemOutput = 0;
                }
            }
        }
    } while (NiBinaryStream_GetLine(file, line, 0x104));
}
