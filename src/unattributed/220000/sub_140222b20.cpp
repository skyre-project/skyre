// name: GetOrCreateGlobalList  // src: GUESS (confidence: low) (lazily news a 0x18-byte List into global DAT_1421a3f80 when create is set; otherwise returns the cac)
// sub_140222b20 -- lazily create the global 0x18-byte list singleton (DAT_1421a3f80) when create is set: allocate, zero it and
// clear its (empty) node list; store and return the global.
#include "types/MemoryManager.h"
#include <intrin.h>
extern "C" void sub_140222900(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void* DAT_1421a3f80;
namespace {
struct Node {
    long long a;
    Node* next;
    ~Node() { sub_140222900(this); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
struct List {
    long long a;
    Node* head;
    int n;
    List() {
        a = 0;
        head = 0;
        n = 0;
        _ReadWriteBarrier();
        Node* lv = head;
        while (lv != 0) {
            Node** pn = &lv->next;
            lv = *pn;
            *pn = 0;
            Node* h = head;
            if (h) delete h;
            head = lv;
        }
        a = 0;
    }
    ~List() { sub_140222900(this); }
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    }
    static void operator delete(void* p) { operator_delete_sized(p, 0x18); }
};
}
extern "C" void* sub_140222b20(char create /* src: GUESS (high) */) {
    List* list = (List*)g_GetOrCreateGlobalList_pList;  // src: GUESS (medium) the lazily created list singleton
    if (list == 0 && create != 0) {
        list = new List();
    }
    g_GetOrCreateGlobalList_pList = list;
    return list;  // src: GUESS (low)
}
