// name: `anonymous namespace'::CandidateListLoader::NotifyOnLoadInit  // src: SCALEFORM_SDK (same string literals 0.701, 2 matched callees agree; declared void `anonymous namespace'::CandidateListLoader::NotifyOnLoadInit(GASEnvironment *,GFxASCharacter *))
// sub_140dd55f0: updates GFx IME candidate list state/path variables and notifies the handler
#include "types/GString__DataDesc.h"
#include "types/Struct_140dd3870.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a38b00.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd55f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd55f0_v8 {
    unsigned char _pad_0[0x10];
    void* listenerRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd55f0_v8) == 0x18, "Struct_140dd55f0_v8 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" long long GFxASCharacter_GetAbsolutePath(long long self, long long ppath);  // 140d33400

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        const char* pString;
        int* pData;
    };
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140dd55f0(GVClass_141a38b00* imeContainer /* src: GUESS (low) */, long long a2, long long targetCharacter /* src: GUESS (low) */) {
    (void)a2;
    Struct_140dd3870* pContainer = (Struct_140dd3870*)imeContainer->candidateListState;
    void* pMovie = pContainer->unk00;
    if (pMovie) {
        GFxValue val;
        val.pObjectInterface = nullptr;
        val.Type = 3;
        val.NValue = 2.0;
        (*(void(__fastcall**)(void*, const char*, GFxValue*, long long))(*(char**)pMovie + 0x80))(
            pMovie, "_global.gfx_ime_candidate_list_state", &val, 1);

        Struct_140dd3870* pContainer2 = (Struct_140dd3870*)imeContainer->candidateListState;
        uintptr_t strNode = (uintptr_t)pContainer2->unk18 & ~3ULL;
        if ((val.Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val.pObjectInterface, (char*)&val, val.pData);
            pContainer2 = (Struct_140dd3870*)imeContainer->candidateListState;
            val.pObjectInterface = nullptr;
        }
        val.Type = 4;
        val.pString = (const char*)&((GString__DataDesc*)strNode)->Data[0];
        void* pMovie2 = pContainer2->unk00;
        (*(void(__fastcall**)(void*, const char*, GFxValue*, long long))(*(char**)pMovie2 + 0x80))(
            pMovie2, "_global.gfx_ime_candidate_list_path", &val, 1);
        if ((val.Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val.pObjectInterface, (char*)&val, val.pData);
        }
    }

    if (targetCharacter) {
        Struct_140dd55f0_v8* targetHandle = (Struct_140dd55f0_v8*)(*(char*(__fastcall**)(long long))(*(char**)targetCharacter + 0xB8))(targetCharacter);
        void* listenerRef = targetHandle->listenerRef;
        if (listenerRef) {
            (*(void(__fastcall**)(void*, char*))(*(char**)listenerRef + 0x10))(listenerRef, (char*)targetHandle);
        }
        uintptr_t pathStr;
        GString_ctor_fc9d0(&pathStr);
        GFxASCharacter_GetAbsolutePath(targetCharacter, (long long)&pathStr);
        void* pTarget = imeContainer->unk70;
        (*(void(__fastcall**)(void*, uintptr_t))(*(char**)pTarget + 0xE0))(
            pTarget, (pathStr & ~3ULL) + 0xC);
        uintptr_t node = pathStr & ~3ULL;
        long prev = _InterlockedExchangeAdd(&((GString__DataDesc*)node)->RefCount, -1);
        if (prev == 1) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;
            return ((long long (*)(void*, uintptr_t))alloc->vtbl->Free)(alloc, node);
        }
        return (unsigned int)prev;
    } else {
        void* pTarget = imeContainer->unk70;
        return (*(long long(__fastcall**)(void*, const char*))(*(char**)pTarget + 0xE0))(pTarget, nullptr);
    }
}
