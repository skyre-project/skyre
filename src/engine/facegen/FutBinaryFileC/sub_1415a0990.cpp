// name: FutBinaryFileC::close  // src: LE_MAP (?close@FutBinaryFileC@@UAEXXZ, matched by vtable slot 0xa of FutBinaryFileC)
// sub_1415a0990 -- close FILE* at +0x48 (if any), reset string member at +8, clear handle
#include "types/FutBinaryFileC.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" __declspec(dllimport) int __cdecl fclose(void* f);
extern "C" char desc_141b58020[];
extern "C" void std_string_assign_0d1b0(void* s, void* d, unsigned long long);  // 14010d1b0
extern "C" void sub_1415a0990(FutBinaryFileC* self) {
    if (self->fptr != 0) fclose(self->fptr);
    std_string_assign_0d1b0(&self->fileName, desc_141b58020, 0);
    self->fptr = 0;
}
