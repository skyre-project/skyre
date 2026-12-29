// name: GASSelectionCtorFunction::FindFocus  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.568, 10 matched callees agree; declared static void GASSelectionCtorFunction::FindFocus(GASFnCall const &))
// Layout of the GASFnCall (a1): +0x08 result GASValue*, +0x30 environment, +0x38 argument count; sub_140d0c7f0(a1, n)
// is Arg(n). Plain (non-atomic) reference counts as in retail: characters at +8 (release sub_140cf3270), weak proxies
// and the focus-group record at +0 (freed through the global heap DAT_143275ae0 vfunc +0x60 with the block in rdx).
// Flow: result = undefined; no args -> return. Resolve the start character (arg 3, else the controller's currently
// focused character through the movie root's weak pointer), the parent (arg 1, else sub_140d486c0(root, ctrl)), build
// the tab-order array (sub_140d4aa40) and ask the root for the next focus (sub_140d4cae0). If that gives a different
// character return it; else if `loop` (arg 2) and the array is not empty wrap around: tab -> first, shifttab -> last,
// arrows -> the entry whose transformed bounds are furthest on the opposite side. Otherwise result = null.
#include "types/GASValue.h"
#include "types/GFxSprite.h"
#include "types/GFxCharacterHandle.h"
#include "types/GRefCountWeakSupportImpl.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <string.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dc4680_root: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc4680_root {
    unsigned char _pad_0[0x2B4C];
    unsigned char unk2B4C;  // 2B4C
};
}

namespace {
// Struct_140dc4680_root_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc4680_root_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140dc4680_proxy: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc4680_proxy {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140dc4680_proxy) == 0x10, "Struct_140dc4680_proxy layout");
}

namespace {
// Struct_140dc4680_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc4680_unkF0 {
    unsigned char _pad_0[0x520];
    void* unk520;  // 520
};
static_assert(sizeof(Struct_140dc4680_unkF0) == 0x528, "Struct_140dc4680_unkF0 layout");
}

namespace {
// Struct_140dc4680_e: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxCharacter, field names from there)
struct Struct_140dc4680_e {
    unsigned char _pad_0[0x8];
    int RefCount;  // 08
};
static_assert(sizeof(Struct_140dc4680_e) == 0xC, "Struct_140dc4680_e layout");
}

namespace {
// Struct_140dc4680_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc4680_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc4680_node) == 0x18, "Struct_140dc4680_node layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;  // GMemory global heap
extern "C" float DAT_1418e2960;  // FLT_MIN (1.1754944e-38)

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(GRefCountWeakSupportImpl* self);  // 140cf31f0
extern "C" void GMatrix2D_EncloseTransform(float* m, float* out, float* rect);  // 140d035f0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* m);  // 140d03aa0
extern "C" void GASStringNode_ReleaseNode(void* node);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* v);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* fn, int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* v);  // 140d0cd70
extern "C" void GASValue_SetAsCharacter(char* var, char* ch);  // 140d0d5c0
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* env);  // 140d0dda0
extern "C" bool GASValue_ToBool(char* v, long long env);  // 140d0dde0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long env, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" char* GASEnvironment_GetMovieRoot(char* env);  // 140d27d70
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" float* GFxCharacter_GetLevelMatrix(void* ch, void* m);  // 140d33ca0
extern "C" GFxSprite* GFxMovieRoot_GetModalClip(char* root, unsigned int ctrl);  // 140d486c0
extern "C" void GFxMovieRoot_InitFocusKeyInfo(char* root, void* group, void* key, unsigned char includeFocusEnabled, void* out);  // 140d4aa40
extern "C" void GFxMovieRoot_ProcessFocusKey(char* root, unsigned int a2, void* key, void* group);  // 140d4cae0

namespace {

__forceinline void HeapFree(void* p) {
    void* heap = GMemory_pGlobalHeap;
    ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, p);
}

struct FocusState {  // retail rbp-0x50 .. rbp-0x20
    unsigned long long f00;             // +0x00
    char* newFocus;                     // +0x08 (reference held; released at the end)
    unsigned int f10;                   // +0x10 = 0xffffffff
    unsigned char f14[16];              // +0x14
    unsigned char f24;                  // +0x24
    unsigned char f25;
    unsigned char f26;                  // +0x26 passed to vfunc +0x188
    unsigned char f27;                  // +0x27 set to 1 before sub_140d4cae0
    unsigned char f28;                  // +0x28 (with +0x29: one word, zeroed)
    unsigned char f29;
    unsigned char pad2A[6];
};
static_assert(sizeof(FocusState) == 0x30, "FocusState");

struct KeyInfo {  // retail rbp+0x18 .. rbp+0x28; only three fields are written
    unsigned char pad00[4];
    short keyCode;  // +0x04
    unsigned char pad06;
    unsigned char shift;                // +0x07
    unsigned char controller;           // +0x08
    unsigned char pad09[7];
};
static_assert(sizeof(KeyInfo) == 0x10, "KeyInfo");

struct TabOrder {  // retail rsp+0x50 .. rsp+0xa0
    unsigned char f00;  // +0x00
    unsigned char pad01[7];
    char** data;                        // +0x08
    unsigned long long size;            // +0x10
    unsigned long long cap;             // +0x18
    void* heap;                         // +0x20
    int* weakProxy;                     // +0x28 (count at +0)
    int* groupRec;                      // +0x30 (count at +0, sub_140d30920 destroys)
    unsigned short f38;                 // +0x38
    unsigned char pad3A[2];
    unsigned char f3C[16];              // +0x3c
    unsigned char f4C;                  // +0x4c
    unsigned char pad4D[3];
};
static_assert(sizeof(TabOrder) == 0x50, "TabOrder");

__forceinline bool SameBytes(const char* s, const char* lit, unsigned long long n) {
    for (unsigned long long i = 0; i < n; ++i)
        if (s[i] != lit[i])
            return false;
    return true;
}

}  // namespace

extern "C" void sub_140dc4680(GASFnCall* fn) {
    GASValue* res0 = fn->Result;
    GASValue_DropRefs((unsigned char*)res0);
    res0->T = 0;
    int nargs = fn->NArgs;
    if (!nargs)
        return;

    unsigned long long best = 0;
    unsigned int ctrl = 0;
    if (nargs >= 6)
        ctrl = GASValue_ToUInt32(GASFnCall_Arg((char*)fn, 5), (char*)fn->Env);

    char* root = GASEnvironment_GetMovieRoot((char*)fn->Env);
    GRefCountWeakSupportImpl* ch;
    unsigned char t;
    if (fn->NArgs < 4 || (t = *(unsigned char*)GASFnCall_Arg((char*)fn, 3)) == 0 || t == 0xa || *(unsigned char*)GASFnCall_Arg((char*)fn, 3) == 1) {
        // currently focused character of this controller (weak pointer in the movie root)
        int** slot = (int**)&((Struct_140dc4680_root_el*)root)[((unsigned long long)((Struct_140dc4680_root*)((char*)root + ctrl))->unk2B4C + 0x7b)];
        ch = nullptr;
        Struct_140dc4680_proxy* proxy = (Struct_140dc4680_proxy*)*slot;
        if (proxy) {
            char* obj = proxy->unk08;
            if (obj) {
                ch = (GRefCountWeakSupportImpl*)obj;
                ch->RefCount = ch->RefCount + 1;
                ch->RefCount = ch->RefCount + 1;
                GRefCountNTSImpl_Release(ch);
                ch->RefCount = ch->RefCount + 1;
            } else {
                if (--*(int*)proxy == 0)
                    HeapFree(proxy);
                *slot = nullptr;
            }
        }
        if (ch)
            GRefCountNTSImpl_Release(ch);
    } else {
        ch = (GRefCountWeakSupportImpl*)GASValue_ToASCharacter(GASFnCall_Arg((char*)fn, 3), fn->Env);
        if (ch)
            ch->RefCount = ch->RefCount + 1;
    }

    unsigned char includeFocusEnabled;
    if (fn->NArgs >= 5)
        includeFocusEnabled = GASValue_ToBool(GASFnCall_Arg((char*)fn, 4), (long long)fn->Env);
    else
        includeFocusEnabled = 0;

    long long env0 = (long long)fn->Env;
    long long strNode;
    GASValue_ToStringImpl(GASFnCall_Arg((char*)fn, 0), &strNode, env0, -1, 0);
    Struct_140dc4680_node* node = (Struct_140dc4680_node*)strNode;
    unsigned char shift = 0;
    const char* s = (const char*)node->unk00;
    int key;
    if (SameBytes(s, "up", 3)) {
        key = 0x26;
    } else if (SameBytes(s, "down", 5)) {
        key = 0x28;
    } else if (SameBytes(s, "left", 5)) {
        key = 0x25;
    } else if (SameBytes(s, "right", 6)) {
        key = 0x27;
    } else if (SameBytes(s, "tab", 4)) {
        key = 9;
    } else if (strcmp(s, "shifttab") == 0) {
        shift = 1;
        key = 9;
    } else {
        goto release_string;
    }

    {
        nargs = fn->NArgs;
        GFxASCharacter* parent = nullptr;
        if (nargs >= 2) {
            char val[0x20];
            GASValue_ctor_0b700(val, GASFnCall_Arg((char*)fn, 1));
            void* p;
            if ((unsigned char)val[0] <= 1 || (unsigned char)val[0] == 0xa)
                p = GFxMovieRoot_GetModalClip(root, ctrl);
            else
                p = GASValue_ToASCharacter(val, fn->Env);
            parent = (GFxASCharacter*)p;
            if (parent)
                parent->RefCount = parent->RefCount + 1;
            GASValue_dtor(val);
            nargs = fn->NArgs;
        }

        unsigned char loop;
        if (nargs >= 3)
            loop = GASValue_ToBool(GASFnCall_Arg((char*)fn, 2), (long long)fn->Env);
        else
            loop = 0;

        GASEnvironment* env = fn->Env;
        FocusState st;
        st.f00 = 0;
        st.newFocus = nullptr;
        st.f10 = 0xffffffff;
        memset(st.f14, 0, sizeof(st.f14));
        st.f24 = 0;
        st.f25 = 0;
        st.f26 = 0;
        st.f27 = 0;
        st.f28 = 0;
        st.f29 = 0;
        KeyInfo ki;
        ki.controller = ctrl;
        ki.keyCode = key;
        ki.shift = shift;

        TabOrder to;
        void* heap = ((Struct_140dc4680_unkF0*)(*(int64_t*)&env->StringContext_pContext))->unk520;
        to.f00 = 0;
        if (!heap) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            heap = g->vtbl->GetAllocHeap(g, &to);
        }
        to.data = nullptr;
        to.weakProxy = nullptr;
        memset(to.f3C, 0, sizeof(to.f3C));
        to.f4C = 0;
        to.size = 0;
        to.cap = 0;
        to.heap = heap;
        to.groupRec = nullptr;
        to.f38 = 0;

        int* rec;
        if (parent) {
            int* old = nullptr;
            rec = (int*)parent->pNameHandle;
            if (rec) {
                ++*rec;
                old = to.groupRec;
            } else {
                rec = (int*)GFxASCharacter_CreateCharacterHandle(parent);
                old = to.groupRec;
                if (rec) {
                    ++*rec;
                    old = to.groupRec;
                }
            }
            if (old) {
                --*old;
                if (*to.groupRec <= 0) {
                    GFxCharacterHandle_dtor((char*)old);
                    HeapFree(old);
                }
            }
        } else {
            rec = nullptr;
        }
        to.groupRec = rec;

        if (ch) {
            int* proxy = (int*)GRefCountWeakSupportImpl_CreateWeakProxy(ch);
            int* oldp = to.weakProxy;
            if (oldp && --*oldp == 0)
                HeapFree(oldp);
            to.weakProxy = proxy;
        } else {
            int* oldp = to.weakProxy;
            if (oldp && --*oldp == 0)
                HeapFree(oldp);
            to.weakProxy = nullptr;
        }

        GFxMovieRoot_InitFocusKeyInfo(root, &st, &ki, includeFocusEnabled, &to);
        st.f27 = 1;
        GFxMovieRoot_ProcessFocusKey(root, 5, &ki, &st);

        if (st.newFocus && st.newFocus != (char*)ch) {
            GASValue_SetAsCharacter((char*)fn->Result, st.newFocus);
        } else if (!loop || to.size == 0) {
            unsigned char* r = (unsigned char*)fn->Result;
            GASValue_DropRefs(r);
            *r = 1;
        } else if ((short)key == 9) {
            unsigned long long n = to.size;
            if (shift)
                GASValue_SetAsCharacter((char*)fn->Result, to.data[n - 1]);
            else
                GASValue_SetAsCharacter((char*)fn->Result, to.data[0]);
        } else {
            unsigned long long n = to.size;
            unsigned long long i = 0;
            const float none = kFloat_1p175494em38;
            float cur = none;
            do {
                Struct_140dc4680_e* e = (Struct_140dc4680_e*)to.data[i];
                if (e) {
                    e->RefCount = e->RefCount + 1;
                    e = (Struct_140dc4680_e*)to.data[i];
                }
                if ((st.f28 != 0 || (*(bool (**)(char*))(*(char**)e + 0x1a8))((char*)e))
                    // vfunc +0x188 (sub_140d35f30 / sub_140d94c60) takes the controller index as a 32-bit value
                    // (`mov eax, r8d` -> byte [rdx+rax+0x2b4c]; `cmp [rcx+0x1b0], r8d`): retail +0x5e2 movzx r8d
                    && (*(bool (**)(char*, char*, unsigned))(*(char**)e + 0x188))((char*)e, root, st.f26)) {
                    float m[6];
                    float tmpRect[4];
                    float out[4];
                    GFxMatrix2D_SetIdentity((unsigned long long*)m);
                    GFxCharacter_GetLevelMatrix(e, m);
                    float* r = (*(float* (**)(char*, float*))(*(char**)e + 0x1e8))((char*)e, tmpRect);
                    out[0] = 0;
                    out[1] = 0;
                    out[2] = 0;
                    out[3] = 0;
                    GMatrix2D_EncloseTransform(m, out, r);
                    float v;
                    bool take;
                    switch ((unsigned short)key) {
                    case 0x25:
                        v = out[2];
                        take = (cur == none) || (v > cur);
                        break;
                    case 0x26:
                        v = out[3];
                        take = (cur == none) || (v > cur);
                        break;
                    case 0x27:
                        v = out[0];
                        take = (cur == none) || (cur > v);
                        break;
                    case 0x28:
                        v = out[1];
                        take = (cur == none) || (cur > v);
                        break;
                    default:
                        v = 0;
                        take = false;
                        break;
                    }
                    if (take) {
                        best = i;
                        cur = v;
                    }
                }
                GRefCountNTSImpl_Release(e);
                ++i;
            } while (i < n);
            GASValue_SetAsCharacter((char*)fn->Result, to.data[best]);
        }

        // cleanup of the tab-order record
        {
            int* r = to.groupRec;
            if (r) {
                --*r;
                if (*to.groupRec <= 0) {
                    GFxCharacterHandle_dtor((char*)r);
                    HeapFree(r);
                }
            }
            int* wp = to.weakProxy;
            if (wp && --*wp == 0)
                HeapFree(wp);
            unsigned long long n = to.size;
            char** p = to.data + (n - 1);
            for (; n; --n) {
                if (*p)
                    GRefCountNTSImpl_Release(*p);
                --p;
            }
            HeapFree(to.data);
        }
        if (st.newFocus)
            GRefCountNTSImpl_Release(st.newFocus);
        if (parent)
            GRefCountNTSImpl_Release(parent);
        node = (Struct_140dc4680_node*)strNode;
    }

release_string:
    if (--node->unk10 == 0)
        GASStringNode_ReleaseNode(node);
    if (ch)
        GRefCountNTSImpl_Release(ch);
}
