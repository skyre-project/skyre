// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140777b20_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140777b20_old {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140777b20_old) == 0x28, "Struct_140777b20_old layout");
}

namespace {
// Struct_140777b20_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140777b20_resolved {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140777b20_resolved) == 0x2C, "Struct_140777b20_resolved layout");
}
struct MemoryManager;
extern "C" void FormatString_27190(void*, char*, void*);  // 140127190
extern "C" char* DAT_1420ada60;
namespace {
struct BSStr {
    char* p;
    unsigned n;
    __forceinline BSStr() {
        p = 0;
        n = 0;
    }
    __forceinline ~BSStr() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
        }
    }
};
struct Node {
    void* val;
    Node* next;
    Node(void* v /* src: GUESS (low) */) {
        val = v;
        next = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x10); }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0

// sub_140757470  name: PlayerCharacter::AddItemAddedNotification  // src: GUESS (confidence: medium) (adds obj to self+0x4b0 list if absent, then formats a "Note Added" message from its name)
// sub_140757470 -- add an object to the self+0x4b0 intrusive list (if absent) and format a "Note Added" string.
void PlayerCharacter::AddItemAddedNotification(char* obj /* src: GUESS (medium) */) {
    SKD_FN(140757470);
    BSStr s;  // src: GUESS (low)
    if (obj) {
        Node* head = (Node*)&this->unusedNote;  // src: GUESS (medium) list head stored in this
        for (Node* n = head; n; n = n->next) {  // src: GUESS (low)
            if (n->val == obj) return;
        }
        if (head->val != 0) {
            Node* nn = new Node(head->val);  // src: GUESS (low) new node holding the previous head
            nn->next = head->next;
            head->next = nn;
        }
        head->val = obj;
        char* name = ((char* (*)(void*))VSLOT(obj + 0x58, 0x28))(obj + 0x58);  // src: GUESS (medium) object name via vtable slot 0x28
        FormatString_27190(&s, sAddedNote, name);
    }
}

// sub_140777b20  name: PlayerCharacter::GetAutoAimActor  // src: FO4_PDB (order: between 140776c90 and 140778bb0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 193, here 207)
// sub_140777b20 -- resolve handle at self+0x9c8 and assign it to the smart-pointer slot *out (if valid), else clear it.
void PlayerCharacter::GetAutoAimActor(void** out /* src: GUESS (medium) */) {
    SKD_FN(140777b20);
    RefGuard g(0);
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->autoAimActor, &g.p);
    int decrement = -1;  // src: GUESS (medium) (addend used for the release below)
    Struct_140777b20_resolved* resolved = (Struct_140777b20_resolved*)g.p;  // src: GUESS (medium) (handle result, refcounted object)
    Struct_140777b20_old* old;  // src: GUESS (medium) (previous value of *out)
    if (resolved && ((long long (*)(void*))(*(const TESObjectREFR_vtbl**)resolved)->Get3D2)(resolved) != 0) {  // class: GUESS (confidence: medium) (read, not recorded)
        old = (Struct_140777b20_old*)*out;
        if ((char*)old == (char*)resolved) return;
        _InterlockedIncrement((long*)&resolved->refCount);
        *out = g.p;
        if (old == 0) return;
    } else {
        old = (Struct_140777b20_old*)*out;
        if (old == 0) return;
        *out = 0;
    }
    {
        NiRefObject* refBlock = (NiRefObject*)&old->handleRefObject;  // src: GUESS (low) (control block embedded at old+0x20)
        if (((_InterlockedExchangeAdd((long*)&refBlock->_refCount, decrement) - 1) & 0x3ff) == 0) refBlock->DeleteThis();
    }
}
