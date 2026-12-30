// name: bhkConstraintManager::Clone  // src: LE_MAP (matched by reading the code, confidence: high: clones constraint data through the Cinfo of its type; LE map: ClonehkpConstraintData, NiCloningProcess)
// locals: src: GUESS (confidence: medium) (named from their use)
// Sets TLS tag word to 0x32 around a vtable-driven object call sequence; returns the created object's field.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410cf530_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf530_v8 {
    unsigned char _pad_0[0x8];
    long long constraint;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410cf530_v8) == 0x10, "Struct_1410cf530_v8 layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char* bhkConstraintManager_GetInfo(unsigned int v);  // 1410cf960
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *p;
        *p = 0x32;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_1410cf530(char* newChild /* src: GUESS (medium) */, char* a2) {
    long long unk08 = 0;
    {
        TagScope tag;
        unsigned int constraintType = (*(unsigned int (**)(char*))(*(char**)newChild + 0x58))(newChild);
        Struct_1410cf530_v8* ofType = (Struct_1410cf530_v8*)bhkConstraintManager_GetInfo(constraintType);
        if (ofType) {
            hkConstraintCinfo_SetData((char*)ofType, newChild);
            (*(void (**)(char*, int, char*))(*(char**)ofType + 8))((char*)ofType, 0, a2);
            unk08 = ofType->constraint;
            hkReferencedObject_AddReference((char*)unk08);
            (*(void (**)(char*, int))(*(char**)ofType))((char*)ofType, 1);
        }
    }
    return unk08;
}
