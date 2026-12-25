// REFREventCallbacks__IEventCallbackFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/REFREventCallbacks__IEventCallbackFactory.h
#include "types/REFREventCallbacks__IEventCallbackFactory.h"
#include <string.h>
#include <stddef.h>
#include "types/ConcreteEventCallbackFactory.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141829a70[];
extern "C" void* DAT_1431df420;
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
// Opaque_1402feb00_nextNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402feb00_nextNode;
typedef void* (*NextFn)(void*);
typedef void (*SetNextFn)(void*, void*);

// sub_1402febd0  name: REFREventCallbacks::IEventCallbackFactory::`scalar deleting destructor'  // src: LE_MAP (??_GIEventCallbackFactory@REFREventCallbacks@@UAEPAXI@Z, matched by vtable slot 0x0 of REFREventCallbacks::IEventCallbackFactory)
// sub_1402febd0: REFREventCallbacks::IEventCallbackFactory scalar deleting dtor (vptr store, optional delete(this, 8)).
REFREventCallbacks__IEventCallbackFactory* REFREventCallbacks__IEventCallbackFactory::Destruct_1402febd0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1402febd0);
    *(void**)this = REFREventCallbacks_IEventCallbackFactory_vftable;
    // bit 0 set: free the object after the vptr store (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1402fe9f0  name: REFREventCallbacks::IEventCallbackFactory::GetFactory  // src: FO4_PDB (REFREventCallbacks::IEventCallbackFactory::GetFactory, exact hash of the masked bytes, unique on both sides)
// static
void* REFREventCallbacks__IEventCallbackFactory::GetFactory(const char* apType /* name src: FO4_PDB */) {
    SKD_FN(1402fe9f0);
    void* node = g_pHead;  // src: GUESS (medium) list head, then walked via vfunc +0x18
    if (!node)
        return 0;
    for (;;) {
        const char* nodeName = (*(const char* (**)(void*))(*(char**)node + 0x10))(node);  // src: GUESS (medium) vfunc +0x10 returns name
        if (!_strnicmp(nodeName, apType, 0x50))
            break;
        node = (*(void* (**)(void*))(*(char**)node + 0x18))(node);
        if (!node)
            return 0;
    }
    return node;  // src: GUESS (low)
}

// sub_1402feb00  name: REFREventCallbacks::IEventCallbackFactory::UnregisterFactory  // src: FO4_PDB (REFREventCallbacks::IEventCallbackFactory::UnregisterFactory, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.879), agrees with candidate rank 1)
// Unlinks node from the singly linked list headed at DAT_1431df420 (virtual next at vtbl+0x18, set-next at vtbl+0x20).
// static
void REFREventCallbacks__IEventCallbackFactory::UnregisterFactory(ConcreteEventCallbackFactory* apFactory /* name src: FO4_PDB */) {
    SKD_FN(1402feb00);
    void** prevNode = (void**)g_pHead;  // src: GUESS (medium) trailing node of the walk
    if (!prevNode)
        return;
    void** curNode = (void**)g_pHead;  // src: GUESS (medium) node being tested
    for (;;) {
        void** curVtbl = (void**)*curNode;  // src: GUESS (medium) vtable of curNode, used for virtual next
        if ((void*)curNode == apFactory)
            break;
        prevNode = curNode;
        curNode = (void**)((NextFn)(*(const REFREventCallbacks__IEventCallbackFactory_vtbl**)curNode)->GetNext)(curNode);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!curNode)
            return;
    }
    if ((void*)curNode == g_pHead) {
        g_pHead = ((NextFn)(*(const REFREventCallbacks__IEventCallbackFactory_vtbl**)curNode)->GetNext)(curNode);  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        void** prevVtbl = (void**)*prevNode;  // src: GUESS (medium) vtable of prevNode, used for set-next
        Opaque_1402feb00_nextNode* nextNode = (Opaque_1402feb00_nextNode*)((NextFn)(*(const REFREventCallbacks__IEventCallbackFactory_vtbl**)curNode)->GetNext)(curNode);  // src: GUESS (medium) successor of the unlinked node; class: GUESS (confidence: medium) (read, not recorded)
        ((SetNextFn)((const REFREventCallbacks__IEventCallbackFactory_vtbl*)prevVtbl)->SetNext)(prevNode, nextNode);  // class: RECORDED (memory, call not seen)
    }
}
