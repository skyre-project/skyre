// StatsMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StatsMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with StatsMenu.cpp.
#include "types/Struct_1405759c0.h"
#include "types/MemoryManager.h"
#include "types/PlayerCharacter.h"
#include "types/StatsMenu.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14097a2e0_from: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097a2e0_from {
    unsigned char _pad_0[0x30];
    unsigned char description[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14097a2e0_from) == 0x38, "Struct_14097a2e0_from layout");
}
namespace {
// Struct_14097a2e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097a2e0_p {
    unsigned char _pad_0[0x78];
    char* nextPerk;  // 78  src: GUESS (low) (field of BGSPerk)
};
static_assert(sizeof(Struct_14097a2e0_p) == 0x80, "Struct_14097a2e0_p layout");
}
// Opaque_14097a2e0_tree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14097a2e0_tree;
namespace {
// Struct_14097a2e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14097a2e0_node {
    unsigned char _pad_0[0x40];
    void* perk;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    void* tree;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14097a2e0_node) == 0x60, "Struct_14097a2e0_node layout");
}
extern "C" void* GFxValue_ctor_75550(char* self);
extern "C" unsigned GFxValue_Release(char* self);
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* iface, void* val, void* data);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* iface, void* val, void* data);
extern "C" long long* GFxValue_assign(long long* a, long long* b);
extern "C" long long FxValue_AssignAndInvokeCall(void* movie, const char* name, void* args);
extern "C" unsigned char GFxMovieView_CreateString(void* movie, void* out, const char* str);
extern "C" void PlayerCharacter_PlayerSkills_GetSkillData(void* skills, unsigned long long av, float* out, float* yComponent, unsigned* zComponent, unsigned* factor);
extern "C" bool sub_140223650();
extern "C" void StatsMenu_GetNodeInfo(StatsMenu* self, long long* outSlot, long long* outValue, long long** recRef);
extern "C" bool Actor_HasPerk(char* player, char* perk);
extern "C" char sub_140443070(void* out, unsigned av);
extern "C" char TESDescription_GetDescription(char* desc, void* out, char* parent, int field);
extern "C" int BGSPerk_BuildDescriptionString(char* perk, char* buf, unsigned cap, const char* prefix, const char* suffix);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void StatsMenu_SetStatsMode(char* self);
extern "C" char vtbl_141980570[];
extern "C" char vtbl_14196f5d8[];
extern "C" char vtbl_14196f398[];
extern "C" char* DAT_143230778;
extern "C" unsigned char DAT_143258650;
extern "C" float DAT_141b5bf14;
extern "C" char* DAT_1420aebb8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct GFxVal {
    void* iface;
    unsigned int type;
    unsigned int pad;
    union {
        unsigned long long u;
        double d;
        const char* s;
        bool b;
    };
};
static_assert(sizeof(GFxVal) == 0x18, "GFxValue");

struct BSStr {
    char* data;
    unsigned int len;
    unsigned int cap;
};

template <int N>
struct Args {
    void* vtbl;
    GFxVal v[N + 1];
    unsigned int count;
};
static_assert(sizeof(Args<8>) == 0xe8, "FxResponseArgs<8>");

typedef float (*VAv)(void*, unsigned);
typedef const char* (*VName)(void*);

inline void* vfn(void* obj, int off) { return *(void**)(*(char**)obj + off); }

template <int N>
__forceinline void push(Args<N>& a, GFxVal& t) {
    if (a.count <= N) {
        GFxVal* d = &a.v[a.count++];
        if (d != &t) {
            if ((d->type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(d->iface, d, (void*)d->s);
                d->iface = nullptr;
            }
            d->type = t.type;
            d->u = t.u;
            if ((t.type >> 6) & 1) {
                d->iface = t.iface;
                GFxValue_ObjectInterface_ObjectAddRef(d->iface, d, (void*)d->s);
            }
        }
    }
    if ((t.type >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(t.iface, &t, (void*)t.s);
}

// retail calls GFxValue::operator= (sub_1405759c0) for these two string pushes
__forceinline void pushCall(Args<8>& a, GFxVal& t) {
    if (a.count <= 8) {
        GFxVal* d = &a.v[a.count++];
        GFxValue_assign((long long*)d, (long long*)&t);
    }
    if ((t.type >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(t.iface, &t, (void*)t.s);
}

__forceinline void pushBool(Args<8>& a, bool b) {
    GFxVal t;
    t.iface = nullptr;
    t.type = 2;
    t.u = 0;
    t.b = b;
    push(a, t);
}
__forceinline void pushNum(Args<8>& a, double d) {
    GFxVal t;
    t.iface = nullptr;
    t.type = 3;
    t.d = d;
    push(a, t);
}
__forceinline void pushStr(Args<8>& a, const char* s) {
    GFxVal t;
    t.iface = nullptr;
    t.type = 4;
    t.s = s;
    push(a, t);
}

inline void freeData(char* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

inline const char* fullName(char* form) {
    char* fn = form + 0x20;
    return ((VName)vfn(fn, 0x28))(fn);
}
}

// sub_14097a2e0  name: StatsMenu::UpdateDescriptionCard  // src: GUESS (confidence: medium) (fills FxResponseArgs<8> and invokes the movie's "SetDescriptionCard"; also "ShowLegendaryButtonHint"; ends in sub_14097a0d0 "SetStatsMode")
// Written from the retail asm (gaps6, 2026-11-22). Card per menu state (+0x1b8):
//   0 (skill tree): false, "", 0, AV description, "", current AV value, "", skill points (sub_14078dc10 out 4)
//   1 (perk selected, +0x1c8): true, perk name, level progress, perk/next-rank description (or "<msg> <desc>" built by
//      the movie when the perk can be bought), requirement text (werewolf: ""), xp, "<tree name> <bold base AV>"
//      (werewolf: the tree name), 0; without a perk: just 0
//   2: false, "", 0, "", "", 0, "", 0
// The GFxValue copy into the args array is retail's inlined GFxValue::operator= (release the old managed value,
// copy type/value, AddRef a managed one); the temporary is released after each push.
void StatsMenu::UpdateDescriptionCard() {
    SKD_FN(14097a2e0);
    if (!this->uiMovie) {
        StatsMenu_SetStatsMode((char*)this);
        return;
    }
    BSStr avDesc;  // src: GUESS (medium)
    avDesc.data = nullptr;
    avDesc.len = 0;
    BSStr desc;  // src: GUESS (medium)
    desc.data = nullptr;
    desc.len = 0;
    Args<8> args;  // src: GUESS (high)
    args.vtbl = vtbl_141980570;
    for (int i = 0; i < 9; ++i)  // src: GUESS (high)
        GFxValue_ctor_75550((char*)&args.v[i]);
    args.count = 1;
    float xp = 0.0f;                    // +0x688  // src: GUESS (medium)
    float progress = 0.0f;              // +0x680  // src: GUESS (medium)
    unsigned out5 = 0;  // src: GUESS (low)
    unsigned sel = this->selectedTree;  // src: GUESS (medium)
    unsigned av = 0xb;  // src: GUESS (medium)
    if (g_StatsMenu_flag) {
        if (sel == 0)
            av = 0x9e;
        else if (sel == 1)
            av = 0x9f;
    } else if (sel < this->skillTrees.size) {
        av = ((unsigned*)this->skillTrees.data)[sel];
    }
    unsigned points = 0;  // src: GUESS (medium)
    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (high)
    PlayerCharacter_PlayerSkills_GetSkillData(player->skills, av, &xp, &progress, &out5, &points);

    if (!g_StatsMenu_flag && sub_140223650()) {
        char* owner = g_pPlayer + 0xb8;  // src: GUESS (medium)
        if (((VAv)vfn(owner, 0x18))(owner, av) >= kFloat_100) {
            Args<1> hint;  // src: GUESS (medium)
            hint.vtbl = vtbl_14196f5d8;
            for (int i = 0; i < 2; ++i)  // src: GUESS (high)
                GFxValue_ctor_75550((char*)&hint.v[i]);
            hint.count = 1;
            FxValue_AssignAndInvokeCall(this->uiMovie, "ShowLegendaryButtonHint", &hint);
            for (int i = 1; i >= 0; --i)  // src: GUESS (high)
                GFxValue_Release((char*)&hint.v[i]);
        }
    }

    unsigned state = this->menuState;  // src: GUESS (high)
    if (state == 0) {
        pushBool(args, false);
        pushStr(args, "");
        pushNum(args, 0.0);
        sub_140443070(&avDesc, av);
        pushStr(args, avDesc.data ? avDesc.data : "");
        pushStr(args, "");
        char* owner = g_pPlayer + 0xb8;  // src: GUESS (medium)
        float cur = ((VAv)vfn(owner, 8))(owner, av);  // src: GUESS (medium)
        pushNum(args, cur);
        pushStr(args, "");
        pushNum(args, points);
    } else if (state == 1) {
        Struct_1405759c0* perkSlot = (Struct_1405759c0*)&this->statsNode;  // src: GUESS (high)
        if (perkSlot->unk00) {
            Struct_14097a2e0_node* node = 0;  // src: GUESS (medium)
            s64 prevOut;  // src: GUESS (low)
            StatsMenu_GetNodeInfo(this, &prevOut, (long long*)&node, (long long**)perkSlot);
            char* cur = nullptr;  // src: GUESS (medium)
            char* prev = nullptr;  // src: GUESS (medium)
            unsigned owned = 0;  // src: GUESS (medium)
            unsigned ranks = 0;  // src: GUESS (medium)
            Struct_14097a2e0_p* p;  // src: GUESS (medium)
            if (node && (p = (Struct_14097a2e0_p*)node->perk) != nullptr) {
                bool stop = false;  // src: GUESS (medium)
                do {
                    if (!stop) {
                        if (Actor_HasPerk(g_pPlayer, (char*)p))
                            ++owned;
                        else
                            stop = true;
                        prev = cur;
                        cur = (char*)p;
                    }
                    p = (Struct_14097a2e0_p*)p->nextPerk;
                    ++ranks;
                } while (p);
            }
            if (cur) {
                bool canBuy = owned && owned < ranks && this->GetAvailablePerkCount();  // src: GUESS (medium)
                pushBool(args, true);
                pushStr(args, fullName(cur));
                pushNum(args, progress);
                if (!canBuy) {
                    Struct_14097a2e0_from* from = (Struct_14097a2e0_from*)((prev && ranks > 1 && owned < ranks) ? prev : cur);  // src: GUESS (medium)
                    TESDescription_GetDescription((char*)&from->description, &desc, nullptr, 0x43534544);
                    pushStr(args, desc.data ? desc.data : "");
                } else {
                    TESDescription_GetDescription(cur + 0x30, &desc, nullptr, 0x43534544);
                    char buf[0x200];  // src: GUESS (medium)
                    crt_sprintf_s_18990(buf, 0x200, "%s %s", sStatsNextRank, desc.data ? desc.data : "");
                    GFxVal t;  // src: GUESS (medium)
                    t.iface = nullptr;
                    t.type = 0;
                    GFxMovieView_CreateString(this->uiMovie, &t, buf);
                    push(args, t);
                }
                char req[0x200];  // src: GUESS (medium)
                req[0] = 0;
                if (g_StatsMenu_flag) {
                    pushStr(args, "");
                } else {
                    BGSPerk_BuildDescriptionString(cur, req, 0x200, "<font face='$EverywhereMediumFont' size='24' color='#FFFFFF'>",
                                                   "</font>");
                    GFxVal t;  // src: GUESS (medium)
                    t.iface = nullptr;
                    t.type = 4;
                    t.s = req;
                    pushCall(args, t);
                }
                pushNum(args, xp);
                Opaque_14097a2e0_tree* tree = (Opaque_14097a2e0_tree*)node->tree;  // src: GUESS (medium)
                if (g_StatsMenu_flag) {
                    pushStr(args, fullName((char*)tree));
                } else {
                    size_t n = strlen(req);  // src: GUESS (medium)
                    char* owner = g_pPlayer + 0xb8;  // src: GUESS (medium)
                    float base = ((VAv)vfn(owner, 0x18))(owner, av);  // src: GUESS (medium)
                    const char* nm = fullName((char*)tree);  // src: GUESS (medium)
                    const char* fmt = n ? "%s <font face='$EverywhereBoldFont' size='24' color='#FFFFFF'>%.0f</font>  "  // src: GUESS (medium)
                                        : "%s <font face='$EverywhereBoldFont' size='24' color='#FFFFFF'>%.0f</font>";
                    char line[0x104];  // src: GUESS (medium)
                    crt_sprintf_s_18990(line, 0x104, fmt, nm, (double)base);
                    GFxVal t;  // src: GUESS (medium)
                    t.iface = nullptr;
                    t.type = 4;
                    t.s = line;
                    pushCall(args, t);
                }
            }
            pushNum(args, 0.0);
        }
    } else if (state == 2) {
        pushBool(args, false);
        pushStr(args, "");
        pushNum(args, 0.0);
        pushStr(args, "");
        pushStr(args, "");
        pushNum(args, 0.0);
        pushStr(args, "");
        pushNum(args, 0.0);
    }

    FxValue_AssignAndInvokeCall(this->uiMovie, "SetDescriptionCard", &args);
    for (int i = 8; i >= 0; --i)  // src: GUESS (high)
        GFxValue_Release((char*)&args.v[i]);
    args.vtbl = vtbl_14196f398;
    if (desc.data) {
        freeData(desc.data);
        desc.data = nullptr;
    }
    if (avDesc.data)
        freeData(avDesc.data);
    StatsMenu_SetStatsMode((char*)this);
}
