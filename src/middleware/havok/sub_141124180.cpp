// name: hkRemoteObjectProcess::sendObject  // src: LE_MAP (?sendObject@hkRemoteObjectProcess@@SAXPAVhkDisplaySerializeOStream@@PAVhkReferencedObject@@@Z, matched by call graph: the one unmatched caller of a matched callee)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStructureLayout_ctor(char* a, char* b);  // 140b2f450
extern "C" void hkObjectSerialize_writeObject_59c20(char* a, char* b, bool c, bool d, int e, void* f, int g);  // 141159c20
extern "C" char DAT_1419e62c0[];

// Guarded forward of two args into sub_141159c20 with a value resolved via sub_140b2f450.
extern "C" void sub_141124180(char* stream, char* object) {
    if (stream) {
        if (object) {
            int tmp;
            int* p = (int*)hkStructureLayout_ctor((char*)&tmp, hkStructureLayout_MsvcWin32LayoutRules);
            hkObjectSerialize_writeObject_59c20(stream, object, true, true, *p, 0, 2);
        }
    }
}
