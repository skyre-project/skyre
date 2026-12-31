// DebugTextData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DebugTextData.h
#include "mem_context.h"
#include "mem_context.h"
#include "types/DebugTextData.h"
#include "types/Struct_141179e80.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
namespace {
// Struct_141179e80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141179e80_self_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141179e80_self_2) == 0x38, "Struct_141179e80_self_2 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" unsigned int DAT_14369a278;
namespace {
// Saves the thread-local tag at +0x768 and sets it to 6 for the duration of this function.
struct TagScope {
    char* tls;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope() {
        tls = ((char**)__readgsqword(0x58))[g_tls_index];
        old = tls_memContext;
        tls_memContext = MC_DEBUG_SYSTEM;
    }
    ~TagScope() { tls_memContext = old; }
};
}

// sub_141179e80  name: DebugTextData::DebugTextData  // src: LE_MAP (??0DebugTextData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Initializes a 0x48-byte record: clears fields, releases the ref at +0x10, resets the string at +0x18 via sub_14010d710, returns self.
Struct_141179e80* DebugTextData::Construct_141179e80() {
    SKD_FN(141179e80);
    DebugTextData* self /* src: GUESS (high) */ = this;
    self->node = 0;
    self->text = 0;
    self->unk20 = 0;
    *(unsigned long long*)((Struct_141179e80_self_2*)self)->unk2C = 0;
    *(unsigned long long*)((Struct_141179e80_self_2*)self)->unk34 = 0;
    TagScope tag;  // src: GUESS (medium)
    self->unk00 = 0;
    self->justify = 0;
    NiRefObject* refObj = (NiRefObject*)self->node;  // src: GUESS (low)
    if (refObj) {
        self->node = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    BSString_Set_0d710(&self->text, nullptr, 0u);
    self->die = 0xBF800000u;
    self->drawText = 0;
    return (Struct_141179e80*)self;
}
