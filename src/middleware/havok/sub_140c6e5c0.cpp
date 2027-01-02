// name: `anonymous namespace'::Reader::_parseAndCreateObject  // src: LE_MAP (matched by hand, confidence: medium: body, callers; `anonymous namespace'::Reader::_parseAndCreateObject: reads the type and id attributes of an object element and makes the object; the parsing of files and of members calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves "type"/"id" children via vtable lookups, matches, and stores the result into a3.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140c6d970.h"
#include <stdint.h>

extern "C" char* Reader_getAttribute(char* a, char* b);  // 140c6e2f0
extern "C" unsigned int hkXmlTagfileReader_DefineReference(char* a, char* b, char* c);  // 140c6f880
extern "C" unsigned int Reader_parseObject(char* a, char* b);  // 140c6f0b0
extern "C" void hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(void* a, char* b);  // 140c5a930
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" void hkDataClass_dtor();  // 140c5b3e0

struct Opaque_140c6e5c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c6e5c0(Struct_140c6d970* self /* src: GUESS (medium) */, char* klass /* src: GUESS (low) */, Opaque_140c6e5c0_a3* object /* src: GUESS (low) */) {
    char* targetClass = klass;
    char* typeAttribute;
    char* idAttribute;
    char* classObj;
    unsigned int result;
    long long objRef;
    long long classStorage;
    if (!klass) {
        typeAttribute = Reader_getAttribute((char*)self, "type");
        if (!typeAttribute)
            return 1;
        targetClass = (*(char* (**)(char*, char*))(*(char**)(self->dataWorld) + 0x48))((char*)self->dataWorld, typeAttribute);
        if (!targetClass)
            return 1;
    }
    idAttribute = Reader_getAttribute((char*)self, "id");
    hkDataClass_ctor((char*)&classStorage, targetClass);
    classObj = (*(char* (**)(char*, char*))(*(char**)(self->dataWorld) + 0x20))((char*)self->dataWorld, (char*)&classStorage);
    hkRefPtr_ctor((char*)&objRef, classObj);
    result = Reader_parseObject((char*)self, (char*)&objRef);
    if (!result) {
        if (idAttribute) {
            result = hkXmlTagfileReader_DefineReference((char*)self, idAttribute, (char*)&objRef);
            if (result)
                goto done;
        }
        hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(object, (char*)&objRef);
        result = 0;
    }
done:
    hkRefPtr_Release((char*)&objRef);
    ((void (*)(char*))hkDataClass_dtor)((char*)&classStorage);
    return result;
}
