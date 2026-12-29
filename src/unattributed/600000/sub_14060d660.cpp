// name: EnsureDirectoryExists  // src: GUESS (confidence: medium) (Opens the path and asks its size; on error calls BSSystemDir::MakeDir; callers pass the content folders)
// sub_14060d660: init a 0x20-byte object via sub_140ebfd70, optional fixup, dtor, then conditional sub_140ec0d80(a1).
#include "types/Struct_14060a920.h"
#include "skd_ints.h"
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void*);  // 140ebfdc0
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710
extern "C" unsigned int BSSystemDir_MakeDir(const void* a);  // 140ec0d80

namespace {
struct Obj {
    unsigned w[8];
    __forceinline Obj(void* a) { BSSystemFile_ctor_bfd70(w, a, 0, 0, false, 0); }
    ~Obj() { BSSystemFile_dtor(this); }
};
}

extern "C" void sub_14060d660(Struct_14060a920* owner /* src: GUESS (low) */) {
    int status;  // src: GUESS (medium) nonzero when the fixup path is taken
    s64 out;  // src: GUESS (medium) out value from sub_140ec0710
    {
        Obj guard(owner);  // src: GUESS (medium) RAII object, destroyed at scope end
        status = guard.w[0] & 0x5fffffff;
        if (status != 0) {
            out = 0;
        } else {
            status = BSSystemFile_DoGetSize(guard.w, &out);
            guard.w[0] = (unsigned)status | (guard.w[0] & 0xa0000000);
        }
    }
    if (status)
        BSSystemDir_MakeDir(owner);
}
