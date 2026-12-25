// name: hkXmlTagfileWriter::save  // src: HAVOK_SDK (vtable slot 0x3 of hkXmlTagfileWriter, declared by hkTagfileWriter: std::int32_t save(hkDataObject* obj, hkStreamWriter* stream, hkTagfileWriter__AddDataObjectListener* userListener, hkTagfileWriter__Options* options))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6fb40: build a stack string, run a visitor on a3, free the buffer via the global allocator, return (*result == 0).
#include "types/hkMemoryAllocator.h"
#include "types/hkStreamWriter.h"
#include "types/hkXmlTagfileWriter.h"
#include "global_names.h"  // global names
struct ArrData {
    void* data;
    int size;
    int cap;
    int x;
    char c;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void SeenObjects_ctor(void* p, void* q);  // 140c70790
extern "C" void SeenObjects_scanObject(void* p, void* q);  // 140c718b0
extern "C" void Context_writeFile(void* p, void* q, void* r);  // 140c72160
extern "C" void SeenObjects_dtor(void* p);  // 140c70880

struct Opaque_140c6fb40_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c6fb40_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c6fb40(hkXmlTagfileWriter* self, Opaque_140c6fb40_a2* object, hkStreamWriter* stream /* src: LE_MAP */, Opaque_140c6fb40_a4* userListener, unsigned char* options) {
    ArrData s;
    int result;
    unsigned char seenObjects[0x68];
    s.data = 0;
    s.size = 0;
    s.cap = 0x80000000u;
    s.x = 2;
    s.c = 0x20;
    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &s, 1);
    ((char*)s.data)[s.size] = 0;
    SeenObjects_ctor(seenObjects, userListener);
    seenObjects[0x60] = options[1];
    seenObjects[0x61] = options[0];
    SeenObjects_scanObject(seenObjects, object);
    Context_writeFile(&s, object, stream);
    stream->flush();
    void* r = ((void* (*)(void*, unsigned char**))(*(hkStreamWriter_vtbl**)stream)->isOk)(stream, &options);
    result = *(unsigned char*)r == 0;
    SeenObjects_dtor(seenObjects);
    s.size = 0;
    if (s.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s.data, (unsigned)s.cap & 0x3fffffffu);
    }
    return result;
}
