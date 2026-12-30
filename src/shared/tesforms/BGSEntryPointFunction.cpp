// BGSEntryPointFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunction.h
#include "types/BGSEntryPointFunction.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESBoundObject.h"
#include <string.h>
#include <math.h>
#include <new>
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "types/Character.h"
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void TESLeveledList_CalculateCurrentFormListForRef(void* a, TESObjectREFR* b, void* c);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" int DAT_14209a1f4;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
// 140ce0ca0
struct ScrapArray {
    void* alloc;
    char* data;
    int cap;
    int pad14;
    unsigned int size[4];  // +0x18: size block (retail rsp0-0x18; sub_1401e9530 grows it)
};
namespace {
struct ArrGuard {
    ScrapArray* a;
    unsigned int* cnt;
    ~ArrGuard() {
        if (a->data) {
            BSScrapArrayAllocator_Deallocate(a);
            *cnt = 0;
        }
    }
};
}
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
struct Opaque_14038d1f0_a5;
struct Opaque_14038d1f0_a6;
namespace {
struct TableEntry_14209a080 {
    void (*fn)(void*, uint32_t, uint8_t, void*, void*);
    uint64_t pad1;
    uint64_t pad2;
};
}
extern "C" TableEntry_14209a080 DAT_14209a080[];
// Opaque_14038d8e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038d8e0_a1;
extern "C" unsigned int DAT_14209a1f0;
// Opaque_14038d950_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038d950_ctx;
namespace {
// Struct_14038de50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038de50_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038de50_unk00) == 0x10, "Struct_14038de50_unk00 layout");
}
namespace {
// Struct_14038de50_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038de50_source {
    Struct_14038de50_unk00* vtbl;      // 00  src: GUESS (medium)
    void* slots;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14038de50_source) == 0x10, "Struct_14038de50_source layout");
}
extern "C" unsigned int DAT_14209a200;
// sub_14038e030: validates global tag vs. a3, scans a4[0..a3) for null, gates on a5->vfunc[1]()==7, then calls sub_14010d710(*a4, sub_14020d100(a5+1), 0).
struct BSStr;
extern "C" int DAT_14209a208;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" char* SkipIDTagPrefix(void* p);

// sub_14038d9c0  name: BGSEntryPointFunction::AddLeveledListToTargetFunction  // src: FO4_PDB (order: between 14038d950 and 14038de50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 447, here 415)
// static
void BGSEntryPointFunction::AddLeveledListToTargetFunction(TESObjectREFR* self, int mode /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */, char** names /* src: GUESS (medium) */, void** visitor /* src: GUESS (low) */) {
    SKD_FN(14038d9c0);
    if (mode == 1 && g_BGSEntryPointFunction_AddLeveledListToTargetFunction_int == (int)count) {
        unsigned int idx = 0;  // src: GUESS (medium)
        if (count) {
            for (;;) {
                if (!names[idx])
                    return;
                idx = idx + 1;
                if (idx >= count)
                    break;
            }
        }
        if (!visitor || (*(unsigned int (**)(void**, unsigned int))(*(char**)visitor + 8))(visitor, idx) == 3) {
            TESObjectREFR* owner = (TESObjectREFR*)*names;  // src: GUESS (low)
            ScrapArray matches;  // src: GUESS (medium)
            matches.alloc = 0;
            matches.data = 0;
            matches.cap = 0;
            unsigned int(&sizeBlock)[4] = matches.size;  // retail: the size block is matches+0x18 (src: GUESS (medium))
            BSTArrayBase_ctor((char*)sizeBlock);
            void* args[2];  // src: GUESS (low)
            args[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            args[1] = &matches;
            BSTArrayBase_InitialReserve(sizeBlock, (void***)args, 0x10, 0x28);
            args[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            TESLeveledList_CalculateCurrentFormListForRef((char*)visitor[1] + 0x30, self, &matches);
            if (TESObjectREFR_GetInventoryChanges((char*)owner)) {
                ArrGuard guard = {&matches, &sizeBlock[0]};  // src: GUESS (low)
                for (unsigned int i = 0; i < sizeBlock[0]; ++i) {
                    u64 byteOff = 0x28ULL * i;  // src: GUESS (low)
                    char* form = *(char**)(matches.data + byteOff);  // src: GUESS (low)
                    if (form) {
                        if ((*(char (**)(char*))(*(char**)form + 0x138))(form)) {
                            TESBoundObject* entry = (TESBoundObject*)*(char**)(matches.data + 0x28ULL * i);  // src: GUESS (low)
                            if (entry)
                                owner->AddObjectToContainer(entry, 0, *(unsigned int*)(matches.data + byteOff + 8), 0);
                        }
                    }
                }
            }
            BSTArrayBase_dtor_e0ca0(sizeBlock);
        }
    }
}

// sub_14038d1f0  name: BGSEntryPointFunction::ExecuteFunction  // src: LE_MAP (?ExecuteFunction@BGSEntryPointFunction@@SAXW4ENTRY_POINT_FUNCTION@1@PAVTESObjectREFR@@W4ENTRY_POINT_FUNCTION_TYPE@1@EPAPAXPAX@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14038d1f0: dispatches an indexed callback from DAT_14209a080
// static
void BGSEntryPointFunction::ExecuteFunction(int functionIndex /* src: GUESS (medium) */, Actor* actor, uint32_t resultType /* src: GUESS (medium) */, uint8_t argCount /* src: GUESS (medium) */, void* args__p, void* a6__p) {
    SKD_FN(14038d1f0);
    Opaque_14038d1f0_a5* args /* src: GUESS (medium) */ = (Opaque_14038d1f0_a5*)args__p;
    Opaque_14038d1f0_a6* callbackOutput = (Opaque_14038d1f0_a6*)a6__p;
    void (*fn)(void*, uint32_t, uint8_t, void*, void*) = g_BGSEntryPointFunction_ExecuteFunction_data[functionIndex].fn;
    if (fn) {
        fn(actor, resultType, argCount, args, callbackOutput);
    }
}

// sub_14038d8e0  name: BGSEntryPointFunction::AbsoluteValueFunction  // src: FO4_PDB (BGSEntryPointFunction::AbsoluteValueFunction, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.915), agrees with candidate rank 1)
// static
void BGSEntryPointFunction::AbsoluteValueFunction(void* apPerkOwner__p, unsigned int aeFunctionType /* name src: FO4_PDB */, unsigned char acArgumentCount /* name src: FO4_PDB */, float** apFunctionArgument /* name src: FO4_PDB */, void* apData /* name src: FO4_PDB */) {
    SKD_FN(14038d8e0);
    Opaque_14038d8e0_a1* apPerkOwner /* name src: FO4_PDB */ = (Opaque_14038d8e0_a1*)apPerkOwner__p;
    unsigned int i = 0;  // src: GUESS (high)
    if (aeFunctionType || BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount != acArgumentCount)
        return;
    if (acArgumentCount) {
        float** cursor = apFunctionArgument;  // src: GUESS (medium)
        while (*cursor) {
            ++i;
            ++cursor;
            if (i >= acArgumentCount)
                goto L7;
        }
        return;
    }
L7:
    if (!apData || !(*(unsigned int (**)(void*))(*(char**)apData + 8))(apData))
        **apFunctionArgument = fabsf(**apFunctionArgument);
}

// sub_14038d950  name: BGSEntryPointFunction::NegativeAbsoluteValueFunction  // src: FO4_PDB (BGSEntryPointFunction::NegativeAbsoluteValueFunction, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.911), agrees with candidate rank 1)
// static
void BGSEntryPointFunction::NegativeAbsoluteValueFunction(void* apPerkOwner__p, int aeFunctionType /* name src: FO4_PDB */, unsigned char acArgumentCount /* name src: FO4_PDB */, float** apFunctionArgument /* name src: FO4_PDB */, void* apData /* name src: FO4_PDB */) {
    SKD_FN(14038d950);
    Opaque_14038d950_ctx* apPerkOwner /* name src: FO4_PDB */ = (Opaque_14038d950_ctx*)apPerkOwner__p;
    if (aeFunctionType == 0 && BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount == acArgumentCount) {
        unsigned int count = 0;  // src: GUESS (medium)
        if (acArgumentCount) {
            float** cursor = apFunctionArgument;  // src: GUESS (medium)
            while (*cursor) {
                ++count;
                ++cursor;
                if (count >= acArgumentCount)
                    goto L7;
            }
            return;
        }
    L7:
        // gate is a virtual object; slot 8 is a predicate that gates the negation
        if (!apData || !(*(unsigned int (**)(void*))(*(char**)apData + 8))(apData))
            **apFunctionArgument = -fabsf(**apFunctionArgument);
    }
}

// sub_14038de50  name: BGSEntryPointFunction::SelectSpellFunction  // src: FO4_PDB (BGSEntryPointFunction::SelectSpellFunction, exact hash of the masked bytes, unique on both sides)
// static
void BGSEntryPointFunction::SelectSpellFunction(Character* ctx /* src: GUESS (low) */, int kind /* src: GUESS (low) */, unsigned char slotCount /* src: GUESS (medium) */, void*** slots /* src: GUESS (medium) */, void* source__p) {
    SKD_FN(14038de50);
    Struct_14038de50_source* source /* src: GUESS (low) */ = (Struct_14038de50_source*)source__p;
    if (kind == 4 && g_BGSEntryPointFunction_SelectSpellFunction_int == slotCount) {
        unsigned int i = 0;  // src: GUESS (high)
        if (slotCount) {
            for (;;) {
                // every slot must be filled before the write below
                if (!slots[i]) return;
                ++i;
                if (i >= slotCount) break;
            }
        }
        if (!source || (*(unsigned (**)(void*))(source->vtbl)->unk08)(source) == 5)
            **slots = source->slots;
    }
}

// sub_14038e030  name: BGSEntryPointFunction::SetTextFunction  // src: FO4_PDB (BGSEntryPointFunction::SetTextFunction, exact hash of the masked bytes, unique on both sides)
// sub_14038e030: validates global tag vs. a3, scans a4[0..a3) for null, gates on a5->vfunc[1]()==7, then calls sub_14010d710(*a4, sub_14020d100(a5+1), 0).
// static
void BGSEntryPointFunction::SetTextFunction(long long unused /* src: GUESS (low) */, int expectedTag /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */, long long* names /* src: GUESS (medium) */, const char** obj /* src: GUESS (medium) */) {
    SKD_FN(14038e030);
    // Gate: expected tag must be 6 and the global must match the arg count.
    if (expectedTag == 6 && g_BGSEntryPointFunction_SetTextFunction_int == count) {
        unsigned index = 0;  // src: GUESS (medium)
        if (count) {
            long long* cursor = names;  // src: GUESS (medium)
            // Stop at the first null name slot; a full scan of count slots falls through to L7.
            while (*cursor) {
                ++index;
                ++cursor;
                if (index >= count)
                    goto L7;
            }
            return;
        }
    L7:
        // Vtable slot 1 of obj must report type 7 before the name is copied.
        if (!obj || (*(unsigned (**)(void*))(*(char**)obj + 8))(obj) == 7) {
            BSStr* str = (BSStr*)*names;  // src: GUESS (medium) [retyped str -> BSStr: GUESS (confidence: low), read off the code]
            char* src = SkipIDTagPrefix(obj + 1);  // src: GUESS (medium)
            BSString_Set_0d710(str, src, 0);
        }
    }
}
