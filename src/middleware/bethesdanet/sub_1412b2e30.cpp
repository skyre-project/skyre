// name: BSPlatform::BSBethesdaPlatform::CancelRequest  // src: FO4_PDB (BSPlatform::BSBethesdaPlatform::CancelRequest, string sim 0.81)
// The user has cancelled an operation: finds its request in the map of all requests and cancels it.
#include <windows.h>
#include "global_names.h"  // global names

struct AsyncRequest {
    struct Vtbl {
        void* slots00[2];                    // 00
        void (*Cancel)(AsyncRequest* self);  // 10
    };
    const Vtbl* vtbl;
};
struct Node {  // of a std::map<operation, AsyncRequest*>
    Node* left;                         // 00
    Node* parent;                       // 08  of the head: the root
    Node* right;                        // 10
    bool isBlack;                       // 18
    bool isNil;                         // 19
    char pad1a[6];                      // 1a
    unsigned long long operation;       // 20
    AsyncRequest* request;              // 28
};
static_assert(sizeof(Node) == 0x30, "map node layout");
struct Platform {
    char unk00[9];                      // 00
    bool isEnabled;                     // 09
};
constexpr long long kUserCancelled = 0x200000000000b;
extern "C" const Platform* DAT_1431e0138;
extern "C" Node* DAT_1433516e8;  // the head of the map
extern "C" CRITICAL_SECTION DAT_1433516f8;  // its lock
extern "C" void EmptyFunction_b1ed0(unsigned long long operation, long long error, const char* text);  // 1412b1ed0: logs the error

struct RequestLock {
    __forceinline RequestLock() { EnterCriticalSection(&g_BSAsyncRequestMap_Lock); }
    __forceinline ~RequestLock() { LeaveCriticalSection(&g_BSAsyncRequestMap_Lock); }
};

// std::map::find; returns the head if there is no such operation
static __forceinline Node* Find(unsigned long long operation) {
    Node* head = g_BSAsyncRequestMap;
    Node* found = head;
    for (Node* node = head->parent; !node->isNil;) {
        if (node->operation < operation) {
            node = node->right;
        } else {
            found = node;
            node = node->left;
        }
    }
    return found == head || operation < found->operation ? head : found;
}

extern "C" void sub_1412b2e30(unsigned long long operation) {
    if (!g_pBSPlatform_BSBethesdaPlatform->isEnabled)
        return;
    EmptyFunction_b1ed0(operation, kUserCancelled, "User Cancelled");
    RequestLock lock;
    Node* node = Find(operation);
    if (node != g_BSAsyncRequestMap && node->request)
        node->request->vtbl->Cancel(node->request);
}
