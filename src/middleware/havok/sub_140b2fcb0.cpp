// name: hkObjectCopier::copyObject  // src: HAVOK_SDK (vtable slot 0x3 of hkObjectCopier, declared by hkObjectCopier: std::int32_t copyObject(void* dataIn, hkClass* klassIn, hkStreamWriter* dataOut, hkClass* klassOut, hkRelocationInfo* reloc))
// Writes an object of one platform's layout in the layout of another: first the object itself, then what its pointers lead to.
#include "havok_object_copier.h"

struct hkRelocationInfo;
extern "C" int hkObjectCopier_saveBody(havok::ObjectCopier* self, const void* data, const hkClass* typeIn, havok::OArchive* out, const hkClass* typeOut);  // 140b2ffa0: saveBody
extern "C" void hkObjectCopier_saveExtras(havok::ObjectCopier* self, const void* data, const hkClass* typeIn, havok::OArchive* out, const hkClass* typeOut,
                                          int start, hkRelocationInfo* relocations, int level);  // saveExtras
extern "C" void objectCopierPadUp(hkStreamWriter* stream, int alignment);  // 140b31a30: objectCopierPadUp

extern "C" unsigned int sub_140b2fcb0(havok::ObjectCopier* self, const void* dataIn, const hkClass* typeIn, hkStreamWriter* dataOut, const hkClass* typeOut,
                                      hkRelocationInfo* relocations) {
    constexpr unsigned int kSuccess = 0, kFailure = 1;
    constexpr int kAlignment = 16;

    havok::OArchive out;
    hkOArchive_ctor(&out, dataOut, self->byteSwap);
    const int start = hkObjectCopier_saveBody(self, dataIn, typeIn, &out, typeOut);
    objectCopierPadUp(dataOut, kAlignment);
    hkObjectCopier_saveExtras(self, dataIn, typeIn, &out, typeOut, start, relocations, 0);
    objectCopierPadUp(dataOut, kAlignment);

    bool isOk;
    const unsigned int result = *hkOArchive_isOk(&out, &isOk) ? kSuccess : kFailure;
    hkOArchive_dtor_b78d0(&out);
    return result;
}
