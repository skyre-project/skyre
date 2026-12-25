// BGSEntryPointFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSEntryPointFunction.cpp.
#include "types/BGSEntryPointFunction.h"
#include "global_names.h"  // global names
// Opaque_14038d250_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038d250_ctx;
extern "C" int DAT_14209a1f0[];

// sub_14038d250  name: BGSEntryPointFunction::CheckFunctionArguments  // src: FO4_PDB (order: between 14038d1f0 and 14038d8e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 100, here 104)
// static
char BGSEntryPointFunction::CheckFunctionArguments(int index /* src: GUESS (medium) */, unsigned char expected /* src: GUESS (medium) */, void* ctx__p, int count /* src: GUESS (medium) */, unsigned char n /* src: GUESS (medium) */, void** ptrs /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */) {
    SKD_FN(14038d250);
    Opaque_14038d250_ctx* ctx /* src: GUESS (low) */ = (Opaque_14038d250_ctx*)ctx__p;
    if (index == count && BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount[index] == (int)n) {
        unsigned i = 0;  // src: GUESS (medium)
        if (n) {
            // every one of the n pointers must be non-null
            do {
                if (!*ptrs) return 0;
                ++i;
                ++ptrs;
            } while (i < n);
        }
        // obj is optional; if present its vtable slot 1 must match expected
        if (!obj || (*(unsigned (**)(void*))(*(char**)obj + 8))(obj) == expected)
            return 1;
    }
    return 0;
}
