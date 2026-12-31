// LEVELED_OBJECT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LEVELED_OBJECT.h
#include "mem_context.h"
#include "mem_context.h"
#include "types/LEVELED_OBJECT.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1401ea700 -- ctor: null +0, the dword 0x10001 at +8, null +0x10; returns self.
// retail runs it before the main menu. From the bytes.
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" unsigned int DAT_14369a278;

// sub_1401ea700  name: LEVELED_OBJECT::LEVELED_OBJECT  // src: FO4_PDB (??0LEVELED_OBJECT@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.2)
// sub_1401ea700 -- ctor: null +0, the dword 0x10001 at +8, null +0x10; returns self.
// retail runs it before the main menu. From the bytes.
char* LEVELED_OBJECT::Construct_1401ea700() {
    SKD_FN(1401ea700);
    LEVELED_OBJECT* self = this;
    self->unk08 = 0x10001;
    self->unk00 = nullptr;
    self->unk10 = nullptr;
    return (char*)self;
}

// sub_1401e8790  name: LEVELED_OBJECT::~LEVELED_OBJECT  // src: LE_MAP (matched by hand, confidence: medium: body, callers; LEVELED_OBJECT::~LEVELED_OBJECT: deletes the item extra at 10; the array destructor calls it for each entry of 0x18 bytes of a leveled list)
__int64 LEVELED_OBJECT::Destruct_1401e8790() {
    SKD_FN(1401e8790);
    LEVELED_OBJECT* self /* src: GUESS (medium) */ = this;
    typedef __int64 (*Fn)(void*, int);
    AutoMemContext tag(MC_GAME_FORMS);
    s64 resultVal = ((Fn)operator_delete_sized)(self->unk10, 0x18);  // src: GUESS (low) call result
    return resultVal;
}
