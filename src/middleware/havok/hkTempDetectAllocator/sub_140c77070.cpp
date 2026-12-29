#include "global_names.h"
// name: hkTempDetectAllocator::init  // src: GUESS (confidence: medium) (stores the allocators, makes the global stack tracer if there is none and starts the call tree with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c77070: store init args into object, lazily create global singleton, tail-call init on +0x58.

namespace {
// Struct_140c77070_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c77070_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x10];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    void* unk58;  // 58
    unsigned char _pad_60[0x30];
    void* unk90;                        // 90
    void* unk98;                        // 98
};
static_assert(sizeof(Struct_140c77070_a1) == 0xA0, "Struct_140c77070_a1 layout");
}
extern "C" void* hkStackTracer_getSharedInstance();  // 140ab2e80
extern "C" void RefCountedObject_Release(void* p);  // 140aa2890
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* DAT_14325b9b0;

extern "C" void sub_140c77070(Struct_140c77070_a1* self, void* a2, void* output /* src: GUESS (medium) */, void* outputUserData /* src: GUESS (medium) */) {
    self->unk30 = a2;
    self->unk48 = a2;
    self->unk90 = output;
    self->unk98 = outputUserData;
    void* v = hkSingleton_hkStackTracer_s_instance;
    self->unk58 = v;
    if (!v) {
        void* r = hkStackTracer_getSharedInstance();
        self->unk58 = r;
        void* fileStream = r;
        if (hkSingleton_hkStackTracer_s_instance)
            RefCountedObject_Release(hkSingleton_hkStackTracer_s_instance);
        hkSingleton_hkStackTracer_s_instance = fileStream;
    }
    hkReferencedObject_AddReference((char*)self->unk58);
}
