// BSTStaticFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTStaticFreeList.h
#include "types/BSTStaticFreeList.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c7880_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c7880_this {
    unsigned char _pad_0[0x18];
    unsigned char items[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7880_this) == 0x20, "Struct_1414c7880_this layout");
}
extern "C" char DAT_141b29878[];
extern "C" char DAT_141b29868[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_c72b0(void* p);  // 1414c72b0

// sub_1414c7880  name: BSTStaticFreeList<BSScript::Internal::FunctionMessage,1024>::BSTStaticFreeList  // src: EXE (RTTI ?$BSTStaticFreeList@UFunctionMessage@Internal@BSScript@@$0EAA; constructor stores vtbl_141b29878)
// BSTStaticFreeList<BSScript::Internal::FunctionMessage,1024> ctor (sub_1414c7880)
void** BSTStaticFreeList::Construct_FunctionMessage() {
    SKD_FN(1414c7880);
    try {
        // first vtable is installed before the item buffer is constructed
        *(void***)this = (void**)BSTStaticFreeList_BSScript_Internal_FunctionMessage_1024_vftable;
        // 1024 slots of 0x20 bytes starting at offset 0x18
        CRT_EHVectorDestructorIterator(((Struct_1414c7880_this*)this)->items, 0x20, 0x400, EmptyFunction_c72b0);
        // final vtable replaces the temporary one
        *(void***)this = (void**)BSTFreeList_BSScript_Internal_FunctionMessage_vftable;
        return (void**)BSTFreeList_BSScript_Internal_FunctionMessage_vftable;
    } catch (...) {
        throw;
    }
}
