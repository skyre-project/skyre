// name: bhkConvexTransformShape::ReleaseReferencedShape  // src: GUESS (confidence: low) (drops refcount on self->referencedObject chain inside a TLS tag scope, returns old tag)
// sub_1410ad2b0: TLS tag scope (set 0x35 at module-TLS+0x768, restore on exit) around a refcount release of a1->+0x10->+0x30->+0x10.
#include "types/Struct_141090af0.h"
#include "types/NiRefObject.h"
#include "types/bhkConvexTransformShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ad2b0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad2b0_refObj {
    unsigned char _pad_0[0x30];
    char* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad2b0_refObj) == 0x38, "Struct_1410ad2b0_refObj layout");
}

extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    explicit TagScope(char* base) : p((unsigned int*)(base + 0x768)), old(*p) { *p = 0x35; }
    ~TagScope() { *p = old; }
};
}

extern "C" unsigned int sub_1410ad2b0(bhkConvexTransformShape* self /* src: GUESS (medium) */) {
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBase = *(char**)(tls + g_tls_index * 8);  // src: GUESS (medium)
    TagScope g(tlsBase);
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        Struct_141090af0* inner = (Struct_141090af0*)((Struct_1410ad2b0_refObj*)refObj)->childShape;  // src: GUESS (low)
        if (inner) {
            NiRefObject* core = (NiRefObject*)inner->wrapper;  // src: GUESS (low)
            if (core) {
                // refcount release; destroy when the last reference drops
                if (_InterlockedExchangeAdd((volatile long*)&core->_refCount, -1) == 1)
                    core->DeleteThis();
            }
        }
    }
    return g.old;
}
