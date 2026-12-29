// name: `anonymous namespace'::PrintPapyrusObjectsToConsole::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140382040: console `sqv` -- per attached Papyrus script: print "<script>:", its state and every variable
// (name, "[]" for arrays, value text); sets the visitor's "printed something" byte (+0x10) when a variable was shown.
// a1 = visitor {vtbl, IVirtualMachine* vm (+8), bool any (+0x10)}, a2 = BSScript::ctor (type info +8, state +0x10).
// From the retail asm (call sites / argument registers):
//   +0x66  print("%s:", typeInfo->name (+8))          +0x7d  print("\tScript state = \"%s\"", obj->state (+0x10))
//   +0xac  sub_140383310(typeInfo, &names, r8d = 0)   (names: array at [rsp+0x48], size at [rsp+0x58])
//   +0xc7..+0xf8 the fresh array [rsp+0x30] / size [rsp+0x40] is swapped with it (size, capacity, data)
//   +0x115 sub_140382ff0(&sorted, &cmp, 0, size - 1)  when size > 1
//   +0x161 sub_140eb11e0(&name, &sorted.data[i])      +0x170 sub_141493090(typeInfo, &name) -> index
//   +0x17f sub_14148eeb0(obj) (ref for the smart pointer at [rsp+0x70])
//   +0x1a2 vm->vfunc +0x110 (vm, &objPtr, index, &variable)
//   +0x1cd sub_1414915c0(&variable, buf, 0x100, r9b = 1, [rsp+0x20] = 1)
//   +0x1d2 array test: `lea eax,[rbx-0xb]; cmp eax,4; jbe` or (`cmp ebx,0x10; jc` no / `test bl,1; jnz` yes)
//   +0x21c print("\t%s%s = %s", name, "" / "[]", buf)
//   +0x231 sub_14148ef60(obj) == 0 -> sub_14148e1a0(obj) + MemoryManager free;  +0x277 variable dtor sub_141491a00
//   +0x29c print("\tNo variables") when nothing was printed;  +0x2b3 any |= printed
//   +0x2db..+0x308 names released one by one (sub_140eb1100), array freed (sub_140ce0ed0 / 0ca0 / 0f30)
//   +0x313 sub_140383810(&names) (the swapped-out, empty array)
//   +0x323 type info released: `lock xadd [rdi],-1` == 1 -> sub_141491e00(p), sub_1415a743c(p, 0x38)
// Written from draft fk05 with the above checked (the draft dropped the delete size and ran the array base
// destructors twice).
#include "types/MemoryManager.h"
#include "types/BSScript__Object.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsToConsole.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140382040_typeInfo: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSScript::ObjectTypeInfo, field names from there)
struct Struct_140382040_typeInfo {
    long _refCount;  // 00
    unsigned char _pad_4[0x4];
    char* name;  // 08
};
static_assert(sizeof(Struct_140382040_typeInfo) == 0x10, "Struct_140382040_typeInfo layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void QuickSortFixedStringArray(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 140382ff0
extern "C" unsigned int BSScript_ObjectTypeInfo_CollectVariableNames(void* ti, void* arr, unsigned int mode);  // 140383310
extern "C" void BSTArray_Destroy_83810(void* p);  // 140383810
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_Variable_CastToString(void* var, void* buf, unsigned int size, char quoteStr, unsigned char nameOnly);  // 1414915c0
extern "C" void BSScript_Variable_Cleanup(void* var);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" unsigned int FindNameIndexCaseInsensitive(void* typeInfo, const void* name);  // 141493090
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void* DAT_1431dfb70;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

namespace {
struct NameArray {  // BSTArray<BSFixedString>: allocator part +0, size part +0x10
    char** data;                        // +0x00
    uint32_t cap;                       // +0x08
    uint32_t pad0C;
    uint32_t size;  // +0x10
    uint32_t pad14;
};

struct Variable {
    uint64_t type;
    uint64_t value;
};
}  // namespace

extern "C" long long sub_140382040(_A0xf5a7a308__PrintPapyrusObjectsToConsole* visitor /* src: GUESS (medium) */, BSScript__Object* scriptObj /* src: GUESS (medium) */) {
    volatile Struct_140382040_typeInfo* typeInfo = (Struct_140382040_typeInfo*)*(volatile long**)&scriptObj->type;  // src: GUESS (medium)
    if (typeInfo) {
        _InterlockedIncrement(&typeInfo->_refCount);
        ConsoleLog_PrintLine(g_pConsoleLog, "%s:", (const char*)typeInfo->name);
        ConsoleLog_PrintLine(g_pConsoleLog, "\tScript state = \"%s\"", (const char*)scriptObj->currentState.data);

        NameArray names;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(&names);
        BSTArrayBase_ctor(&names.size);
        BSScript_ObjectTypeInfo_CollectVariableNames((void*)typeInfo, &names, 0);

        NameArray sortedNames;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(&sortedNames);
        BSTArrayBase_ctor(&sortedNames.size);
        {
            // swap the freshly filled array into sortedNames; names becomes the empty one
            uint32_t s = sortedNames.size;  // src: GUESS (low)
            sortedNames.size = names.size;
            names.size = s;
            uint32_t c = sortedNames.cap;  // src: GUESS (low)
            sortedNames.cap = names.cap;
            names.cap = c;
            char** d = sortedNames.data;  // src: GUESS (low)
            sortedNames.data = names.data;
            names.data = d;
        }
        if (sortedNames.size > 1) {
            char cmp;  // src: GUESS (low)
            QuickSortFixedStringArray(&sortedNames, &cmp, 0, sortedNames.size - 1);
        }

        const char* varName;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&varName, InputEvent_QUserEvent_7eed0());

        bool printed = false;  // src: GUESS (high)
        for (uint32_t i = 0; i < sortedNames.size; ++i) {  // src: GUESS (high)
            Variable var;  // src: GUESS (medium)
            var.type = 0;
            *(uint32_t*)&var.type = 0;
            var.value = 0;

            BSFixedString_assign_b11e0(&varName, &sortedNames.data[i]);
            unsigned idx = FindNameIndexCaseInsensitive((char*)typeInfo, &varName);  // src: GUESS (medium)

            BSScript__Object* objPtr = scriptObj;  // src: GUESS (medium)
            scriptObj->IncRef();
            if (idx != 0xFFFFFFFFu) {
                void* vm = visitor->vm;  // src: GUESS (high)
                if ((*(bool (**)(void*, void**, unsigned, Variable*))(*(char**)vm + 0x110))(vm, (void**)&objPtr, idx, &var)) {
                    uint64_t t = var.type;  // src: GUESS (medium)
                    char buf[0x100];  // src: GUESS (high)
                    BSScript_Variable_CastToString(&var, buf, 0x100, 1, 1);
                    bool isArray;  // src: GUESS (high)
                    if ((uint32_t)((uint32_t)t - 0xB) <= 4)
                        isArray = true;
                    else if ((uint32_t)t < 0x10)
                        isArray = false;
                    else
                        isArray = ((uint8_t)t & 1) != 0;
                    const char* suffix = str_Empty_19;  // src: GUESS (high)
                    if (isArray)
                        suffix = "[]";
                    ConsoleLog_PrintLine(g_pConsoleLog, "\t%s%s = %s", varName, suffix, buf);
                    printed = true;
                }
            }
            BSScript__Object* held = objPtr;  // src: GUESS (medium)
            if (held && !held->DecRef()) {
                held->Dtor();
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(held, false);
            }
            BSScript_Variable_Cleanup(&var);
        }
        if (!printed)
            ConsoleLog_PrintLine(g_pConsoleLog, "\tNo variables");

        visitor->hasPrintedVariables = (*(char*)&visitor->hasPrintedVariables != 0) || printed;

        BSFixedString_Release(&varName);

        if (sortedNames.data) {
            char** p = sortedNames.data;  // src: GUESS (medium)
            for (u64 n = sortedNames.size; n; --n) {  // src: GUESS (medium)
                BSFixedString_Release(p);
                ++p;
            }
            BSTArrayHeapAllocator_Deallocate(&sortedNames);
            sortedNames.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&sortedNames.size);
        BSTArrayHeapAllocator_dtor(&sortedNames);
        BSTArray_Destroy_83810(&names);

        // last reference released: destroy the type info
        if (_InterlockedExchangeAdd(&typeInfo->_refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)typeInfo);
            operator_delete_sized((void*)typeInfo, 0x38);
        }
    }
    return 1;
}
