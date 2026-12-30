// name: ActorMagicCaster::RemoveEffectByName  // src: GUESS (confidence: low) (name-matches a manager array entry via string compare, then unlinks its matching node from a list; t)
// sub_1402a3f20: find matching entry in DAT_14219ded8 array and remove its node from DAT_1432303b8+0x108 list
#include "types/NiRefObject.h"
#include "types/TESDataHandler.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402a3f20_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a3f20_vtbl {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a3f20_vtbl) == 0x140, "Struct_1402a3f20_vtbl layout");
}

namespace {
// Struct_1402a3f20_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a3f20_vtbl_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a3f20_vtbl_2) == 0x10, "Struct_1402a3f20_vtbl_2 layout");
}

// Opaque_1402a3f20_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a3f20_sub;

namespace {
// Struct_1402a3f20_sub2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3f20_sub2 {
    unsigned char _pad_0[0x28];
    void* sourceForm;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3f20_sub2) == 0x30, "Struct_1402a3f20_sub2 layout");
}

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct LNode {
    RefObj* item;
    LNode* next;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}  // namespace

extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char* DAT_1432303b8;

extern "C" void* NiPointer_ImageSpaceModifierInstance_assign(void* dst, void* src);  // 1402a5410
extern "C" void* BSSimpleList_delete_a5460(void* self, unsigned int flags);  // 1402a5460
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280

extern "C" void sub_1402a3f20(const char** searchName /* src: GUESS (medium) */) {
    void* found = nullptr;
    TESDataHandler* mgr = g_pTESDataHandler;
    uint32_t count = mgr->formArrays[90].size;
    void** it = count ? (void**)mgr->formArrays[90].data : nullptr;

    for (;;) {
        void** end = count ? ((void**)mgr->formArrays[90].data + count) : nullptr;
        if (it == end)
            break;
        void* elem = *it;
        if (elem) {
            const char* name = (*(const char* (**)(void*))(*(char**)elem + 0x190))(elem);
            if (BSFixedString_EqualsNoCase(searchName, name)) {
                found = elem;
                count = mgr->formArrays[90].size;
                it = count ? ((void**)mgr->formArrays[90].data + count) : nullptr;
                continue;
            }
        }
        ++it;
        count = mgr->formArrays[90].size;
    }

    if (!found)
        return;

    LNode* list = (LNode*)(g_tes + 0x108);
    for (LNode* cur = list; cur;) {
        RefObj* item = cur->item;
        if (item) {
            Opaque_1402a3f20_sub* sub = (Opaque_1402a3f20_sub*)(*(char* (**)(RefObj*))((Struct_1402a3f20_vtbl*)item->vtbl)->unk138)(item);
            if (sub) {
                Struct_1402a3f20_sub2* sub2 = (Struct_1402a3f20_sub2*)(*(char* (**)(RefObj*))((Struct_1402a3f20_vtbl*)item->vtbl)->unk138)(item);
                if (sub2->sourceForm == found) {
                    RefPtr guard(item);
                    LNode* next = cur->next;
                    if (next || cur->item) {
                        LNode* n = cur;
                        LNode* prev = cur;
                        while (n->item != item) {
                            prev = n;
                            n = n->next;
                            if (!n)
                                goto done;
                        }
                        if (n == cur) {
                            if (next) {
                                cur->next = next->next;
                                NiPointer_ImageSpaceModifierInstance_assign(cur, next);
                                next->next = nullptr;
                                n = next;
                            } else {
                                RefObj* old = cur->item;
                                if (old) {
                                    cur->item = nullptr;
                                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
                                        ((NiRefObject*)old)->DeleteThis();
                                }
                                goto done;
                            }
                        } else {
                            prev->next = n->next;
                            n->next = nullptr;
                        }
                        BSSimpleList_delete_a5460(n, 1);
                    }
                done:
                    break;
                }
            }
        }
        cur = cur->next;
    }
}
