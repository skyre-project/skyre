// LipSynchAnimDB__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LipSynchAnimDB__DBTraits.h
#include "types/LipSynchAnimDB__DBTraits.h"
#include "types/BSIStream.h"
#include <windows.h>
struct BSIStream;
// Opaque_140242680_unused_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140242680_unused_a2;
// Opaque_140242680_unused_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140242680_unused_a3;
namespace {
// Struct_140242680_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140242680_out {
    void* lipSynchAnim;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140242680_out) == 0x8, "Struct_140242680_out layout");
}
extern "C" char* LipSynchAnim_LoadFromStream(void* self);
extern "C" BSIStream* BSIStream_ctor_e47a0(void* self, void* objRef);
extern "C" void BSIStream_dtor(void* self);
// 140fe48a0
namespace {
struct Guard {
    char d[48];
    Guard(long long** src /* src: GUESS (medium) */) { BSIStream_ctor_e47a0(d, src); }
    ~Guard() { BSIStream_dtor(d); }
};
}

// sub_140242680  name: LipSynchAnimDB::DBTraits::Create  // src: LE_MAP (?Create@DBTraits@LipSynchAnimDB@@SAXAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@PBDABUArgsType@12@AAPAVLipSynchAnim@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a 48-byte guard from src, stores sub_1402431c0(guard) into *out, then destroys the guard.
// static
void LipSynchAnimDB__DBTraits::Create(long long** src /* src: GUESS (medium) */, void* unused_a2__p, void* unused_a3__p, void* out__p) {
    SKD_FN(140242680);
    Opaque_140242680_unused_a2* unused_a2 /* src: GUESS (high) */ = (Opaque_140242680_unused_a2*)unused_a2__p;
    Opaque_140242680_unused_a3* unused_a3 /* src: GUESS (high) */ = (Opaque_140242680_unused_a3*)unused_a3__p;
    Struct_140242680_out* out /* src: GUESS (medium) */ = (Struct_140242680_out*)out__p;
    Guard g(src);
    out->lipSynchAnim = LipSynchAnim_LoadFromStream(g.d);
}
