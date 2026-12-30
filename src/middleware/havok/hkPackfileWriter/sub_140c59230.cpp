// name: hkPackfileWriter::findSectionFor  // src: HAVOK_SDK (similar code, object vote 0.854, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared unsigned int hkPackfileWriter::findSectionFor(void const *,hkClass const &,char const *))
// sub_140c59230: two-table lookup chain (a1+0xD8 / a1+0xE8) with sub_140c599f0 fallback.
#include "types/hkPackfileWriter.h"
#include "types/hkClass.h"

extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, void* b, unsigned int c);  // 140aa6960
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" long long hkPackfileWriter_sectionTagToIndex(char* a, void* b);  // 140c599f0

struct Opaque_140c59230_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c59230(hkPackfileWriter* self /* src: GUESS (high) */, unsigned long long pointer /* name src: FO4_PDB */, hkClass* klass /* name src: FO4_PDB */, Opaque_140c59230_a4* sectionTag /* name src: FO4_PDB */) {
    long long result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->sectionOverrideByPointer.elem, (void*)pointer, 0xFFFFFFFFu);
    if ((unsigned int)result == 0xFFFFFFFFu) {
        void* className = (void*)hkClass_getName((char*)klass);
        result = (long long)hkCachedHashMap_getWithDefault(&self->sectionOverrideByType, className, (void*)(unsigned long long)0xFFFFFFFFu);
        if ((unsigned int)result == 0xFFFFFFFFu) {
            for (;;) {
                unsigned long long parentClass = hkClass_getParent_b16d0((char*)klass);
                klass = (hkClass*)parentClass;
                if (!parentClass)
                    break;
                void* parentName = (void*)hkClass_getName((char*)parentClass);
                result = (long long)hkCachedHashMap_getWithDefault(&self->sectionOverrideByType, parentName, (void*)-1);
                if ((unsigned int)result != 0xFFFFFFFFu)
                    return result;
            }
            return hkPackfileWriter_sectionTagToIndex((char*)self, sectionTag);
        }
    }
    return result;
}
