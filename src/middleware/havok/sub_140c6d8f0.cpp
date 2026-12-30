// name: hkXmlTagfileReader::load  // src: HAVOK_SDK (vtable slot 0x3 of hkXmlTagfileReader, declared by hkTagfileReader)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6d8f0: build temp via sub_140c6dc30, branch on sub_140c6f8e0 result, store into a2, return a2.
#include "types/hkStreamReader.h"
#include "types/hkDataWorldDict.h"
#include "types/hkXmlTagfileReader.h"
#include <windows.h>

extern "C" void* Reader_ctor_6dc30(char* a, void* b, void* c);  // 140c6dc30
extern "C" char* sub_140c5a8d0(char* a);
extern "C" int Reader_parseRoot(char* a, char* b);  // 140c6f8e0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" void Reader_dtor(char* a);  // 140c6ddc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_140c6d8f0(hkXmlTagfileReader* self, __int64* dataObjectOut /* src: GUESS (medium) */, hkStreamReader* stream /* src: FO4_PDB */, hkDataWorldDict* world) {
    __int64 reader[2];
    char xmlReader[328];
    Reader_ctor_6dc30(xmlReader, stream, world);
    sub_140c5a8d0((char*)reader);
    if (Reader_parseRoot(xmlReader, (char*)reader))
        hkRefPtr_ctor((char*)dataObjectOut, 0);
    else
        hkDataObject_ctor_5a910((char*)dataObjectOut, (char*)reader);
    hkRefPtr_Release((char*)reader);
    Reader_dtor(xmlReader);
    return dataObjectOut;
}
