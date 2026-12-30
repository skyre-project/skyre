// name: bhkWorld::SaveSnapshot  // src: LE_MAP (?SaveSnapshot@bhkWorld@@QAE_NPBD@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14104dea0: RAII-guarded virtual query via vtbl+0x138 -> sub_140b97e50, returns (out != 0).
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include <windows.h>

namespace {
// Struct_14104dea0_g: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104dea0_g {
    unsigned char _pad_0[0x10];
    void* writer;  // 10  src: GUESS (medium)
};
}

extern "C" void hkOstream_hkOstream_FromFile(void* self);  // 140aaece0
extern "C" void hkpHavokSnapshot_save_97e50(char* out, void* a, void* b, int c, void* d, bool e);  // 140b97e50
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0

namespace {
struct Guard {
    char d[0x20];
    __forceinline Guard() { hkOstream_hkOstream_FromFile(this); }
    __forceinline ~Guard() { hkOstream_dtor_aeed0((void**)this); }
};
}

extern "C" bool sub_14104dea0(bhkSerializable* self /* src: GUESS (medium) */) {
    Guard g;
    void* writer = ((Struct_14104dea0_g*)(&g))->writer;
    hkpWorld* dataClass = self->GetWorld1();
    char saveResult;
    hkpHavokSnapshot_save_97e50(&saveResult, dataClass, writer, 1, nullptr, false);
    bool r = saveResult != 0;
    return r;
}
