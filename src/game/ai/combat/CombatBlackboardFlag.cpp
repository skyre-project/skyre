// CombatBlackboardFlag: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBlackboardFlag.h
#include "types/CombatBlackboardFlag.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140810250_tlsObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810250_tlsObj {
    unsigned char _pad_0[0x38];
    unsigned char flagMap[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140810250_tlsObj) == 0x40, "Struct_140810250_tlsObj layout");
}
// Opaque_140810250_tlsObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140810250_tlsObj;
namespace {
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void* sub_140810fc0(int tlsOff);
extern "C" int BSTScatterTable_Insert_109f0(void* p, void* pv, void* out, void* flag);
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) {}
    ~TagScope() { *slot = old; }
};
}

// sub_140810250  name: CombatBlackboardFlag::CombatBlackboardFlag  // src: LE_MAP (??0CombatBlackboardFlag@@QAE@PBDI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 7.9 above the next one)
// sub_140810250: init helper; sets *(a1+8)=1<<a3, toggles TLS tag word 0x768 to 0x74 around callbacks, returns a1.
void* CombatBlackboardFlag::Construct_140810250(const char* str /* src: GUESS (medium) */, unsigned int bitIndex /* src: GUESS (medium) */) {
    SKD_FN(140810250);
    CombatBlackboardFlag* self /* src: GUESS (high) */ = this;
    BSFixedString_ctor_b0f90(self, str);  // src: GUESS (low)
    self->flag = 1u << bitIndex;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    // TLS tag word for this thread; TagScope restores the old value on exit
    unsigned int* tagWord = (unsigned int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope ts(tagWord);
    *tagWord = 0x74;
    CombatBlackboardFlag* selfRef = self;  // src: GUESS (medium)
    Opaque_140810250_tlsObj* tlsObj = (Opaque_140810250_tlsObj*)sub_140810fc0(0x768);  // src: GUESS (medium)
    int bits = self->flag;  // src: GUESS (medium)
    char flag;  // src: GUESS (low)
    BSTScatterTable_Insert_109f0(((Struct_140810250_tlsObj*)tlsObj)->flagMap, &bits, &selfRef, &flag);
    return self;  // src: GUESS (low)
}
