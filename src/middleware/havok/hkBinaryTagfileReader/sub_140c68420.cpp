// name: hkBinaryTagfileReader::load  // src: HAVOK_SDK (vtable slot 0x3 of hkBinaryTagfileReader, declared by hkTagfileReader)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c68420: builds a 128-byte local via sub_140c689d0, applies sub_140c6a190 and sub_140c68b90 to it, returns a2.
#include "types/hkDataWorldDict.h"
#include "types/hkBufferedStreamReader.h"
#include "types/hkBinaryTagfileReader.h"
#include "types/hkDataObject.h"
extern "C" void Reader_ctor_689d0(void* out, void* a, void* b);  // 140c689d0
extern "C" void Reader_readObjectTree(void* obj, void* a);  // 140c6a190
extern "C" void hkBinaryTagfileReader_Reader_Destruct(void* obj);  // 140c68b90

extern "C" hkDataObject* sub_140c68420(hkBinaryTagfileReader* self, hkDataObject* dataObject, hkBufferedStreamReader* stream, hkDataWorldDict* world) {
    char readerStorage[128];
    Reader_ctor_689d0(readerStorage, stream, world);
    Reader_readObjectTree(readerStorage, dataObject);
    hkBinaryTagfileReader_Reader_Destruct(readerStorage);
    return dataObject;
}
