// name: BSScript::CompiledScriptLoader::FreeStringTable  // src: GUESS (confidence: medium) (called at end of Load on loader+0x18; frees entry array via ScrapHeap then arena)
// sub_1414aa8c0 -- FreeStringTable(strtab = loader+0x18): detach and destroy the entry array (+8), then the
// arena (+0) -- called at the end of Load, after which the table is gone.
#include "types/Struct_1414aae00.h"
#include "types/CompiledScriptStringTable.h"

namespace {
// Struct_1414aa8c0_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414aa8c0_arr {
    void* heap;  // 00  src: GUESS (medium)
};
}
extern "C" {
void BSScrapArray_BSFixedString_dtor(void* arr);
void ScrapHeap_Deallocate(void* heap, void* p);
void BSScript_StringTable_DestroyArena(void* strtab, void* arena);
}

extern "C" void sub_1414aa8c0(CompiledScriptStringTable* strtab /* src: GUESS (medium) */) {
    char* arr = (char*)strtab->arena;  // src: GUESS (medium)
    strtab->arena = 0;
    if (arr) {
        BSScrapArray_BSFixedString_dtor(arr);
        ScrapHeap_Deallocate(((Struct_1414aa8c0_arr*)arr)[-1].heap, arr - 8);
    }
    Struct_1414aae00* arena = (Struct_1414aae00*)strtab->data;  // src: GUESS (medium)
    strtab->data = 0;
    if (arena) BSScript_StringTable_DestroyArena(strtab, arena);
}
