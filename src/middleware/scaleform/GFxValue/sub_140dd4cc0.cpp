// name: GFxIMEManager::HandleFocus  // src: SCALEFORM_SDK (same string literals 0.808, 5 matched callees agree; declared GFxASCharacter * GFxIMEManager::HandleFocus(GFxMovieView *,GFxASCharacter *,GFxASCharacter *,GFxASCharacter *))
// sub_140dd4cc0: GFx IME focus transition and candidate list state handler
#include "types/GString__DataDesc.h"
#include "types/GFxMovieView.h"
#include "types/GFxIMEManager.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dd4cc0_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd4cc0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140dd4cc0_unkF0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd4cc0_unkF0_2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140dd4cc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4cc0_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd4cc0_unk00) == 0xE8, "Struct_140dd4cc0_unk00 layout");
}

namespace {
// Struct_140dd4cc0_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4cc0_unk98 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd4cc0_unk98) == 0x60, "Struct_140dd4cc0_unk98 layout");
}

namespace {
// Struct_140dd4cc0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4cc0_o {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dd4cc0_o) == 0x14, "Struct_140dd4cc0_o layout");
}

namespace {
// Struct_140dd4cc0_strLang: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4cc0_strLang {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140dd4cc0_strLang) == 0x14, "Struct_140dd4cc0_strLang layout");
}

namespace {
// Struct_140dd4cc0_strStatus: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4cc0_strStatus {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140dd4cc0_strStatus) == 0x14, "Struct_140dd4cc0_strStatus layout");
}

namespace {
// Struct_140dd4cc0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4cc0_v14 {
    unsigned char _pad_0[0xF0];
    long long unkF0;  // F0
};
static_assert(sizeof(Struct_140dd4cc0_v14) == 0xF8, "Struct_140dd4cc0_v14 layout");
}

namespace {
// Struct_140dd4cc0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4cc0_v16 {
    unsigned char _pad_0[0xF0];
    long long unkF0;  // F0
};
static_assert(sizeof(Struct_140dd4cc0_v16) == 0xF8, "Struct_140dd4cc0_v16 layout");
}

namespace {
// Struct_140dd4cc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd4cc0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dd4cc0_a1) == 0x20, "Struct_140dd4cc0_a1 layout");
}

namespace {
// Struct_140dd4cc0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd4cc0_cur {
    Struct_140dd4cc0_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    Struct_140dd4cc0_cur* unk30;  // 30
    unsigned char _pad_38[0x60];
    Struct_140dd4cc0_unk98* unk98;  // 98
};
static_assert(sizeof(Struct_140dd4cc0_cur) == 0xA0, "Struct_140dd4cc0_cur layout");
}

struct Obj;

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GFxASCharacter_GetAbsolutePath(long long a1, long long a2);  // 140d33400
extern "C" char* GFxMovieRoot_GetLevelMovie(void* a1, unsigned int a2);  // 140d48630
extern "C" void GFxSprite_SetIMECandidateListFont(char* a1, char* a2);  // 140d65b60
extern "C" long long GFxIMEManager_DoFinalize(void* p);  // 140dd48b0

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct GFxValueLocal {
    void* obj;
    int type;
    union {
        double num;
        int* ptr;
    };
};
}  // namespace

extern "C" GFxASCharacter* sub_140dd4cc0(GFxIMEManager* a1, GFxMovieView* a2, GFxASCharacter* a3, GFxASCharacter* a4, GFxASCharacter* a5) {
    (void)(int64_t)a2;
    unsigned int flags = 0;
    uint64_t pathBuf = 0;
    *(uint32_t*)&pathBuf = 0;

    if (!((uint8_t (*)(GFxIMEManager*))a1->vtbl->IsMovieActive)(a1))
        return a4;

    if (a4 && ((uint32_t (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a4)->vf2C)(a4) == 4) {
        char* v9 = ((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a4)->vf70)(a4);
        GFxValueLocal val;
        val.obj = nullptr;
        val.type = 0;
        if (v9) {
            void* movie = (void*)*(int64_t*)a1->pImpl;
            if (!(*(uint8_t(__fastcall**)(void*, GFxValueLocal*, const char*))(*(char**)movie + 0x88))(
                    movie, &val, "_global.gfx_ime_candidate_list_state")) {
                if ((val.type & 0x40) != 0) {
                    GFxValue_ObjectInterface_ObjectRelease(val.obj, (char*)&val, val.ptr);
                    val.obj = nullptr;
                }
                val.type = 3;
                val.num = 0.0;
            }
            char* v11 = GFxMovieRoot_GetLevelMovie((void*)*(int64_t*)a1->pImpl, 0x270F);
            if (v11 && val.num == 2.0)
                GFxSprite_SetIMECandidateListFont(v11, v9);
        }
        if ((val.type & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(val.obj, (char*)&val, val.ptr);
    }

    char expectedState = 0;
    if (!a3 || ((uint32_t (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a3)->vf2C)(a3) != 4) {
    check_a4_state:
        if (a4 &&
            ((uint32_t (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a4)->vf2C)(a4) == 4 &&
            ((uint8_t (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a4)->vf65)(a4)) {
            expectedState = 1;
        } else {
            expectedState = 0;
        }
    } else if (a4) {
        ((void (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a4)->vf2C)(a4);
        GFxIMEManager_DoFinalize(a1);
        goto check_a4_state;
    } else {
        Struct_140dd4cc0_cur* cur = (Struct_140dd4cc0_cur*)a5;
        if (!a5) {
            GFxIMEManager_DoFinalize(a1);
            expectedState = 0;
        } else {
            GString_ctor_fc9d0(&pathBuf);
            GFxASCharacter_GetAbsolutePath((long long)cur, (long long)&pathBuf);
            if (!((uint8_t (*)(GFxIMEManager*, uint64_t))a1->vtbl->IsCandidateList)(a1, (pathBuf & ~3ULL) + 0xC)) {
                char v31[40];
                v31[0] = 0;
                do {
                    unsigned int curFlags = flags | 1;
                    Struct_140dd4cc0_v14* v14 = (Struct_140dd4cc0_v14*)(*(int64_t(__fastcall**)(uint64_t*))(cur->unk00)->unkE0)((uint64_t*)cur);
                    Struct_140dd4cc0_strLang* strLang = (Struct_140dd4cc0_strLang*)GASStringManager_CreateConstStringNode(
                        ((Struct_140dd4cc0_unkF0*)v14->unkF0)->unk4F8, "isLanguageBar", 0xD, 0);
                    ++strLang->unk10;
                    int64_t v15 = (*(int64_t(__fastcall**)(uint64_t*))(cur->unk00)->unkE0)((uint64_t*)cur);
                    bool matched = true;
                    Struct_140dd4cc0_strStatus* strStatus = nullptr;
                    if (!(*(uint8_t(__fastcall**)(uint64_t*, int64_t, unsigned long long**, char*))(cur->unk98)->unk58)((uint64_t*)&cur->unk98, v15 + 0xF0, (unsigned long long**)&strLang, v31)) {
                        curFlags |= 2;
                        Struct_140dd4cc0_v16* v16 = (Struct_140dd4cc0_v16*)(*(int64_t(__fastcall**)(uint64_t*))(cur->unk00)->unkE0)((uint64_t*)cur);
                        strStatus = (Struct_140dd4cc0_strStatus*)GASStringManager_CreateConstStringNode(
                            ((Struct_140dd4cc0_unkF0_2*)v16->unkF0)->unk4F8, "isStatusWindow", 0xE, 0);
                        ++strStatus->unk10;
                        int64_t v17 = (*(int64_t(__fastcall**)(uint64_t*))(cur->unk00)->unkE0)((uint64_t*)cur);
                        if (!(*(uint8_t(__fastcall**)(uint64_t*, int64_t, unsigned long long**, char*))(cur->unk98)->unk58)((uint64_t*)&cur->unk98, v17 + 0xF0, (unsigned long long**)&strStatus, v31)) {
                            matched = false;
                        }
                    }
                    if ((curFlags & 2) != 0) {
                        Obj* o = (Obj*)strStatus;
                        curFlags &= ~2u;
                        if ((((Struct_140dd4cc0_o*)o)->unk10)-- == 1)
                            GASStringNode_ReleaseNode(o);
                    }
                    {
                        Obj* o = (Obj*)strLang;
                        flags = curFlags & ~1u;
                        if ((((Struct_140dd4cc0_o*)o)->unk10)-- == 1)
                            GASStringNode_ReleaseNode(o);
                    }
                    if (matched) {
                        GASValue_dtor(v31);
                        goto return_a3;
                    }
                    cur = cur->unk30;
                } while (cur);

                if (((uint8_t (*)(GFxIMEManager*, uint64_t))a1->vtbl->IsStatusWindow)(a1, (pathBuf & ~3ULL) + 0xC) ||
                    ((uint8_t (*)(GFxIMEManager*, uint64_t))a1->vtbl->IsLangBar)(a1, (pathBuf & ~3ULL) + 0xC)) {
                    GASValue_dtor(v31);
                    goto return_a3;
                }
                GASValue_dtor(v31);
                {
                    uint64_t base = pathBuf & ~3ULL;
                    if (_InterlockedExchangeAdd(&((GString__DataDesc*)base)->RefCount, -1) == 1) {
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)base);
                    }
                }
                GFxIMEManager_DoFinalize(a1);
                expectedState = 0;
            } else {
            return_a3:
                uint64_t base = pathBuf & ~3ULL;
                if (_InterlockedExchangeAdd(&((GString__DataDesc*)base)->RefCount, -1) == 1) {
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)base);
                }
                return a3;
            }
        }
    }

    char* stateObj = (char*)a1->pImpl;
    char curState = stateObj[0x28];
    if (curState == expectedState) {
        stateObj[0x28] = (curState == 0);
        ((void (*)(GFxIMEManager*))a1->vtbl->OnEnableIME)(a1);
    }
    return a4;
}
