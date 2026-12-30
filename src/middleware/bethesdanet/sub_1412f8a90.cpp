// name: std::_Tree_iterator::operator++  // src: GUESS (confidence: medium) (Tree-iterator advance over shared_ptr-holding nodes (std::map-like), stores result to *a1, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Tree-iterator advance over shared_ptr-holding nodes (std::map-like), stores result to *a1, returns a1.
extern "C" __int64* bnet_User_GetSession_Locked_05930(__int64 key, void* out);  // 141305930

namespace {
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct SP {
    __int64 p;
    Ctrl* c;
};
struct Node {
    Node* l;
    Node* p;
    Node* r;
    char color;
    char isnil;
    char pad[6];
    volatile __int64 v0;
    __int64 k;
    Ctrl* c;
};
__forceinline void release_ctrl(Ctrl* c) {
    if (c && _InterlockedExchangeAdd(&c->use, -1) == 1) {
        ((void (*)(void*))c->vt[0])(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
            ((void (*)(void*))c->vt[1])(c);
    }
}
}

extern "C" Node** sub_1412f8a90(Node** outCursor /* src: GUESS (medium) */, Node* begin /* src: GUESS (medium) */, Node* end /* src: GUESS (medium) */, SP* user /* src: GUESS (medium) */) {
    Node* currentNode = begin;
    Node** treeIterator = outCursor;
    if (begin != end) {
        __int64 searchedSession;
        do {
            volatile __int64 nodeValue = currentNode->v0;
            Ctrl* ctrl = currentNode->c;
            if (ctrl)
                _InterlockedIncrement(&ctrl->use);
            volatile __int64 nodeUser = currentNode->k;
            SP out;
            __int64* kp = bnet_User_GetSession_Locked_05930(currentNode->k, &out);
            __int64 nodeSession = *kp;
            searchedSession = user->p;
            release_ctrl(out.c);
            release_ctrl(ctrl);
            if (nodeSession == searchedSession)
                break;
            Node* r = currentNode->r;
            if (r->isnil) {
                Node* i = currentNode->p;
                while (!i->isnil && currentNode == i->r) {
                    currentNode = i;
                    i = i->p;
                }
                currentNode = i;
            } else {
                currentNode = currentNode->r;
                Node* j = currentNode->l;
                while (!j->isnil) {
                    currentNode = j;
                    j = j->l;
                }
            }
        } while (currentNode != end);
    }
    *treeIterator = currentNode;
    release_ctrl(user->c);
    return outCursor;
}
