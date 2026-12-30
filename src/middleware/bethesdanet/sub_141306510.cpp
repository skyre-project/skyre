// name: bnet::User::Destroy  // src: GUESS (confidence: medium) (dispatches telemetry/http callbacks for a shared session item and removes it from the active map)
// sub_141306510: dispatches telemetry/http callbacks for a shared session item and removes it from the active map
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void* bnet_Telemetry_SendGameStop(void* a1, void* session, void* callback);  // 1412f6be0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" char* bnet_GetPlayerMap();  // 1412fc9c0
extern "C" char* sub_1412fd130();
extern "C" void* std_Tree_Extract_ff530(void* tree, void* erased);  // 1412ff530
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void** bnet_User_GetSession_Locked_05930(char* self, void** out);  // 141305930
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void* sub_1413891e0(void* out, void* operation, void* callback);

extern "C" char vtbl_141ad4928[];
extern "C" char vtbl_141addbf8[];
extern "C" char DAT_141ae7a98[];
extern "C" char DAT_141ae7aa0[];
extern "C" volatile long long DAT_1433513f0;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct RefBlock {
    void (**vptr)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* rep;
};

__forceinline void ReleaseRefAdd(RefBlock* r) {
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->vptr[0](r);
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                r->vptr[1](r);
            }
        }
    }
}

__forceinline void ReleaseRefDec(RefBlock* r) {
    if (r) {
        if (_InterlockedDecrement(&r->uses) == 0) {
            r->vptr[0](r);
            if (_InterlockedDecrement(&r->weaks) == 0) {
                r->vptr[1](r);
            }
        }
    }
}

__forceinline void ReleaseRefMixed1(RefBlock* r) {
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->vptr[0](r);
            if (_InterlockedDecrement(&r->weaks) == 0) {
                r->vptr[1](r);
            }
        }
    }
}

__forceinline void ReleaseRefMixed2(RefBlock* r) {
    if (r) {
        if (_InterlockedDecrement(&r->uses) == 0) {
            r->vptr[0](r);
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                r->vptr[1](r);
            }
        }
    }
}

struct ReqObj {
    void* vtbl;
    void* ptr;
    RefBlock* rep;
    void* out_ptr;
    RefBlock* out_rep;
};

struct ResultHolder {
    void* head[2];
    void* body[5];
};

struct CallbackVoid {
    void* vtbl;
    uint64_t ctx;
    void (*fn)(uint64_t);
    uint64_t pad0[12];
    uint64_t f68;
    uint64_t pad1;
    uint64_t f78;
    uint64_t f80;
    uint64_t pad2;
    uint64_t f90;
    char f98;
    char pad3[0x207];
    uint64_t f2a0;
    char f2a8;
    char pad4[0x1ff];
    uint64_t f4a8;
    char f4b0;
    char pad5[7];
};

struct CallbackEvent {
    void* vtbl;
    uint64_t ctx;
    void (*fn)(uint64_t);
    uint64_t pad0[12];
    uint64_t f538;
    void* f540;
    uint64_t f548;
    uint64_t f550;
    uint64_t f558;
    char f560;
    char pad1[0x1f7];
    uint64_t f758;
    uint64_t f760;
    uint64_t pad2;
    uint64_t f770;
    char f778;
    char pad3[0x207];
    uint64_t f980;
    char f988;
    char pad4[0x1ff];
    uint64_t fb88;
    char fb90;
    char pad5[7];
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char is_nil;
    char pad[6];
    uint64_t key;
    void* val_ptr;
    RefBlock* val_rep;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141306510(SharedPtr* sharedSession /* src: GUESS (medium) */) {
    SharedPtr* sessionRef = sharedSession;
    bnet_GetGlobalContext();

    SharedPtr tmp = {nullptr, nullptr};
    RefBlock* r2 = sessionRef->rep;
    if (r2) {
        _InterlockedIncrement(&r2->uses);
        r2 = sessionRef->rep;
    }
    tmp.ptr = sessionRef->ptr;
    tmp.rep = r2;

    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);

    ReqObj req;
    req.vtbl = bnet_Operation_CounterBase_vftable;
    req.vtbl = bnet_Operation_vftable;
    req.ptr = nullptr;
    req.rep = nullptr;

    RefBlock* r3 = tmp.rep;
    if (r3) {
        _InterlockedIncrement(&r3->uses);
        r3 = tmp.rep;
    }
    req.ptr = tmp.ptr;
    req.rep = r3;

    bnet_User_GetSession_Locked_05930(reinterpret_cast<char*>(tmp.ptr), &req.out_ptr);
    ReleaseRefAdd(tmp.rep);

    void* session = sessionRef->ptr;
    CallbackEvent cb_ev;
    cb_ev.ctx = 0;
    cb_ev.fn = nullptr;
    cb_ev.f538 = ~0ULL;
    cb_ev.f540 = nullptr;
    cb_ev.f550 = 0;
    cb_ev.f558 = 0;
    cb_ev.f560 = 0;
    cb_ev.f548 = 0;
    cb_ev.f758 = 0;
    cb_ev.f760 = ~0ULL;
    cb_ev.f770 = 0;
    cb_ev.f778 = 0;
    cb_ev.f980 = 0;
    cb_ev.f988 = 0;
    cb_ev.fb88 = 0;
    cb_ev.fb90 = 0;
    cb_ev.vtbl = vtbl_141addbf8;

    ResultHolder res1;
    uint64_t mgr = *reinterpret_cast<uint64_t*>(bnet_GetGlobalContext() + 0x1A70);
    if (mgr && *reinterpret_cast<uint8_t*>(mgr + 0xB958) && !*reinterpret_cast<uint8_t*>(mgr + 0xB959)) {
        bnet_Telemetry_SendGameStop(&res1, session, &cb_ev);
    } else {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(res1.head);
    }

    if (cb_ev.f540) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(cb_ev.f540);
        }
        cb_ev.f540 = nullptr;
        cb_ev.f548 = 0;
        cb_ev.f550 = 0;
    }
    if (cb_ev.fn) {
        cb_ev.fn(cb_ev.ctx);
    }
    std_shared_ptr_dtor_84e80(res1.body);

    RefBlock* r8 = req.out_rep;
    if (r8) {
        _InterlockedIncrement(&r8->uses);
        r8 = req.out_rep;
    }
    void* outPtr = req.out_ptr;
    ReleaseRefAdd(r8);

    if (outPtr) {
        CallbackVoid cb_void;
        cb_void.ctx = 0;
        cb_void.fn = nullptr;
        cb_void.f68 = ~0ULL;
        cb_void.f78 = 0;
        cb_void.f80 = ~0ULL;
        cb_void.f90 = 0;
        cb_void.f98 = 0;
        cb_void.f2a0 = 0;
        cb_void.f2a8 = 0;
        cb_void.f4a8 = 0;
        cb_void.f4b0 = 0;
        cb_void.vtbl = vtbl_141ad4928;

        ResultHolder res2;
        sub_1413891e0(&res2, &req, &cb_void);
        std_shared_ptr_dtor_84e80(res2.body);
        if (cb_void.fn) {
            cb_void.fn(cb_void.ctx);
        }
    }

    char* lock = sub_1412fd130();
    if (lock) {
        reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_lock)(lock);
    }

    TreeNode** tree = reinterpret_cast<TreeNode**>(bnet_GetPlayerMap());
    RefBlock* r14 = sessionRef->rep;
    if (r14) {
        _InterlockedIncrement(&r14->uses);
        r14 = sessionRef->rep;
    }
    void* target = sessionRef->ptr;
    TreeNode* head = *tree;
    TreeNode* cur = head->left;

    if (cur != head) {
        do {
            RefBlock* nr = cur->val_rep;
            if (nr) {
                _InterlockedIncrement(&nr->uses);
                nr = cur->val_rep;
            }
            void* np = cur->val_ptr;
            ReleaseRefDec(nr);

            if (target == np) {
                break;
            }

            TreeNode* right = cur->right;
            if (right->is_nil) {
                TreeNode* p = cur->parent;
                while (!p->is_nil) {
                    if (cur != p->right) {
                        break;
                    }
                    cur = p;
                    p = p->parent;
                }
                cur = p;
            } else {
                cur = right;
                for (TreeNode* j = right->left; !j->is_nil; j = j->left) {
                    cur = j;
                }
            }
        } while (cur != head);
    }

    ReleaseRefDec(r14);

    if (cur == *tree) {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_unlock)(lock);
        }
        bnet_Operation_dtor_03f90(&req.vtbl);
        ReleaseRefMixed2(sessionRef->rep);
        return 0;
    } else {
        TreeNode* step = cur;
        TreeNode* right = cur->right;
        if (right->is_nil) {
            for (TreeNode* k = cur->parent; !k->is_nil; k = k->parent) {
                if (step != k->right) {
                    break;
                }
                step = k;
            }
        } else {
            for (TreeNode* m = right->left; !m->is_nil; m = m->left) {
            }
        }

        TreeNode* erased = reinterpret_cast<TreeNode*>(std_Tree_Extract_ff530(tree, cur));
        ReleaseRefMixed1(erased->val_rep);

        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(erased);
        }
        if (lock) {
            reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_unlock)(lock);
        }
        bnet_Operation_dtor_03f90(&req.vtbl);
        ReleaseRefMixed2(sessionRef->rep);
        return 1;
    }
}
