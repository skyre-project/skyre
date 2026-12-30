// name: Journal_QuestsTab::RequestObjectivesData  // src: EXE (FxDelegate callback "RequestObjectivesData" registered by sub_1409a1540, vtable slot of that class)
// sub_1409a1e00: JournalMenu quest objectives and description Scaleform callback
#include "types/GFxMovieView.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include "types/FxDelegateArgs.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a1e00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a1e00_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESQuest)
};
static_assert(sizeof(Struct_1409a1e00_unk08) == 0x18, "Struct_1409a1e00_unk08 layout");
}

namespace {
// Struct_1409a1e00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a1e00_data_el {
    unsigned char objective[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409a1e00_data_el) == 0x10, "Struct_1409a1e00_data_el layout");
}

namespace {
// Struct_1409a1e00_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a1e00_handler {
    unsigned char _pad_0[0x18];
    unsigned char rootObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a1e00_handler) == 0x20, "Struct_1409a1e00_handler layout");
}

namespace {
// Struct_1409a1e00_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a1e00_ptr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1409a1e00_ptr) == 0x28, "Struct_1409a1e00_ptr layout");
}

namespace {
// Struct_1409a1e00_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a1e00_q {
    unsigned char _pad_0[0xDF];
    unsigned char qType;  // DF  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a1e00_q) == 0xE0, "Struct_1409a1e00_q layout");
}

namespace {
// Struct_1409a1e00_eq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a1e00_eq {
    unsigned char _pad_0[0x50];
    unsigned int currentInstanceID;  // 50  src: GUESS (low) (field of TESQuest)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1409a1e00_eq) == 0x58, "Struct_1409a1e00_eq layout");
}

struct VObj;

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSInstancedQuestObjective_GetDisplayText(void* self, void* a2);  // 140391bf0
extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" void TESQuest_GetJournalTextForInstance(char* self, void* a2, unsigned int instanceID);  // 1403d8cc0
extern "C" unsigned char PlayerCharacter_GetQuestTargetArray(char* self, unsigned long long* a2, unsigned long long* a3);  // 14074ae00
extern "C" void sub_1409a2e20(void* listObj, void* ctx);
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100

extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420aef48;
extern "C" char* DAT_143230778;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        double d;
        bool b;
        void* ptr;
        uint64_t u;
    };

    __forceinline GFxVal() : p0(nullptr), type(0), u(0) {}

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u);
        }
    }

    __forceinline void Clear() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u);
            p0 = nullptr;
        }
        type = 0;
    }

    __forceinline void SetNumber(double val) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u);
            p0 = nullptr;
        }
        type = 3;
        d = val;
    }

    __forceinline void SetBool(bool val) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u);
            p0 = nullptr;
        }
        type = 2;
        b = val;
    }

    __forceinline bool GetMember(const char* name, GFxVal* out) {
        return GFxValue_ObjectInterface_GetMember((void**)p0, (VObj*)u, (void*)name, (char*)out, (type & 0x8F) == 8);
    }

    __forceinline bool SetMember(const char* name, GFxVal* val) {
        return GFxValue_ObjectInterface_SetMember((void**)p0, (char*)u, (void*)name, val, (type & 0x8F) == 8);
    }

    __forceinline bool PushBack(GFxVal* val) {
        return GFxValue_ObjectInterface_PushBack((void**)p0, (char*)u, val);
    }
};

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;

    __forceinline BSStr() : data(nullptr), len(0), cap(0) {}

    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
            data = nullptr;
        }
    }

    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }

    __forceinline void ClearToEmpty() {
        char* old = data;
        uint16_t req = 1;
        int ok = 1;
        if (req > cap) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* p = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 1, 0, false);
            data = p;
            cap = p ? 1 : 0;
            ok = p ? 1 : 0;
        }
        char* cur;
        if (data) {
            if (ok) {
                data[0] = 0;
                len = 0;
                cur = data;
            } else {
                data = nullptr;
                cap = 0;
                len = 0;
                cur = nullptr;
            }
            if (old != cur && old) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(old, false);
            }
        }
    }
};

struct ObjEntry {
    Struct_1409a1e00_ptr* ptr;
    uint32_t instance;
    uint32_t state;
};

struct TargetQuery {
    uint64_t unk;
    ObjEntry* entry;
    GFxVal* val;
};

}  // namespace

extern "C" void sub_1409a1e00(FxDelegateArgs* self) {
    // FIX. [a1+0x18] is the callback's handler object, not a GFxValue; the
    // GFxValue it queries is the member at handler+0x18. Retail 0x1409a1e31: mov rcx,[rcx+0x18];
    // 0x1409a1e5f: mov eax,[rcx+0x20] (type); 0x1409a1e78: mov rdx,[rcx+0x28] (value); 0x1409a1e7c:
    // mov rcx,[rcx+0x18] (object interface). The old code used the handler itself as the GFxValue, so its
    // vtable pointer went to sub_140cf5a40 as the object interface (play-test crash 9).
    GFxVal* args = (GFxVal*)((Struct_1409a1e00_handler*)self->_handler)->rootObject;
    GFxVal selectedEntry;
    GFxVal tempVal;
    uint32_t formID = 0;
    uint32_t instance = 0;
    TESForm* quest = nullptr;
    bool isAll = false;

    args->GetMember("selectedEntry", &selectedEntry);
    if ((selectedEntry.type & 0x8F) != 0) {
        if (selectedEntry.GetMember("formID", &tempVal)) {
            formID = (uint32_t)(int64_t)tempVal.d;
        }
        if (selectedEntry.GetMember("instance", &tempVal)) {
            instance = (uint32_t)(int64_t)tempVal.d;
        }
        if (formID == 0 && instance == 0) {
            isAll = true;
        } else {
            quest = (TESForm*)TESForm_GetFormByNumericID(formID);
            if (!quest || quest->formType != 0x4D) {
                tempVal.Clear();
                return;
            }
        }

        GFxVal objectives;
        BSStr prefixStr;
        GFxMovieView* movieView = self->_movieView;
        movieView->vtbl->CreateArray(movieView, &objectives);

        PlayerCharacter* mgr = (PlayerCharacter*)g_pPlayer;
        uint32_t count = mgr->objectives.size;
        ObjEntry* cur = count ? (ObjEntry*)((Struct_1409a1e00_data_el*)mgr->objectives.data)[count - 1].objective : nullptr;

        while (true) {
            PlayerCharacter* mgrNow = (PlayerCharacter*)g_pPlayer;
            ObjEntry* end = mgrNow->objectives.size ? (ObjEntry*)((char*)mgrNow->objectives.data - 16) : nullptr;
            if (cur == end)
                break;

            ObjEntry entry = *cur;
            uint32_t st = entry.state;
            if (((st - 1) & 0xFFFFFFF9) == 0 && st != 7) {
                Struct_1409a1e00_q* q = (Struct_1409a1e00_q*)(entry.ptr)->unk08;
                uint8_t qType = q->qType;
                if (qType != 6 || (uint32_t)(st - 2) > 3) {
                    if (((char*)q == (char*)quest && entry.instance == instance) || (isAll && qType == 6)) {
                        BSStr objText;
                        BGSInstancedQuestObjective_GetDisplayText(&entry, &objText);
                        if ((entry.ptr->unk20 & 1) != 0) {
                            FormatString_27190(&prefixStr, " %s %s%s", sOr, objText.c_str(), prefixStr.c_str());
                        } else {
                            GFxVal objVal;
                            GFxVal propVal;
                            GFxMovieView* mv = self->_movieView;
                            mv->vtbl->CreateObject(mv, &objVal, nullptr, nullptr, 0);
                            if (prefixStr.len) {
                                BSString_Append_497e0(&objText, prefixStr.c_str());
                                prefixStr.ClearToEmpty();
                            }
                            GFxMovieView_CreateString(self->_movieView, &propVal, (char*)objText.c_str());
                            objVal.SetMember("text", &propVal);

                            double completed = ((uint32_t)(entry.state - 2) <= 1) ? 1.0 : 0.0;
                            propVal.SetNumber(completed);
                            objVal.SetMember("completed", &propVal);

                            double failed = ((uint32_t)(entry.state - 4) <= 1) ? 1.0 : 0.0;
                            propVal.SetNumber(failed);
                            objVal.SetMember("failed", &propVal);

                            if (isAll) {
                                Struct_1409a1e00_eq* eq = (Struct_1409a1e00_eq*)(entry.ptr)->unk08;
                                bool active = TESQuest_GetActive((char*)eq) && eq->currentInstanceID == entry.instance;
                                propVal.SetBool(active);
                                objVal.SetMember("active", &propVal);

                                // FIX (UNVERIFIED): unsigned -> double. Retail 0x1409a237d: mov edi,[rcx+0x14];
                                // 0x1409a23b3: cvtsi2sd xmm0,rdi (64-bit source, zero-extended).
                                uint32_t qFormID = ((Struct_1409a1e00_unk08*)entry.ptr->unk08)->formID;
                                propVal.SetNumber(qFormID);
                                objVal.SetMember("formID", &propVal);

                                // FIX (UNVERIFIED): unsigned as well. Retail 0x1409a23e8: mov edi,[rsp+0x68];
                                // 0x1409a241f: cvtsi2sd xmm0,rdi.
                                uint32_t qInst = entry.instance;
                                propVal.SetNumber(qInst);
                                objVal.SetMember("instance", &propVal);
                            }

                            propVal.Clear();

                            if ((uint32_t)(entry.state - 2) > 3) {
                                unsigned long long outTarget = 0;
                                unsigned long long qKey = (unsigned long long)entry.ptr->unk08;
                                PlayerCharacter_GetQuestTargetArray(g_pPlayer, &qKey, &outTarget);
                                if (outTarget) {
                                    TargetQuery tq;
                                    tq.unk = outTarget;
                                    tq.entry = &entry;
                                    tq.val = &propVal;
                                    sub_1409a2e20(entry.ptr, &tq);
                                }
                            }

                            if ((propVal.type & 0x8F) != 0) {
                                objVal.SetMember("questTargetID", &propVal);
                            }
                            objectives.PushBack(&objVal);
                            propVal.Clear();
                        }
                    }
                }
            }
            --cur;
        }

        selectedEntry.SetMember("objectives", &objectives);
        if (!isAll) {
            BSStr descText;
            TESQuest_GetJournalTextForInstance((char*)quest, &descText, instance);
            GFxMovieView_CreateString(self->_movieView, &tempVal, (char*)descText.c_str());
            selectedEntry.SetMember("description", &tempVal);
        }
    }
    tempVal.Clear();
}
