// name: Unattributed_SingletonInit  // src: GUESS (confidence: low) (stores self in a global, sets flags and a sub-object at +0x18, returns self; looks like a singleton )
#include "types/Struct_140376100.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Init: sets this->+4 from DAT_1420b0778, zeroes flags, calls sub_140435e40(this+0x18), TLS +0x768 round-trip; returns this.
extern "C" void sub_140435e40(char* p);
extern "C" void* DAT_14219e5e0;
extern "C" unsigned int DAT_1420b0778;
extern "C" unsigned int DAT_14369a278;

extern "C" Struct_140376100* sub_140432580(Struct_140376100* self /* src: GUESS (high) */) {
    try {
        BSFaceGenManager_pInstance = self;
        self->unk08 = 1;
        self->unk10 = 0;
        sub_140435e40((char*)&self->unk18[0]);  // src: GUESS (low)
        self->unk58 = 1;
        self->unk5C = 0;
        self->unk60 = 0;
        // TLS slot at +0x768 of the per-thread block is read and written back unchanged
        unsigned int* tlsSlot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        unsigned int tlsValue = *tlsSlot;  // src: GUESS (medium)
        self->unk04 = uiNumActorsAllowedToMorph_FaceGen;
        *tlsSlot = tlsValue;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
