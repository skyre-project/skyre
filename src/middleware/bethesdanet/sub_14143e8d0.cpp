// name: std::_Destroy_range<bnet::Catalog::Category>  // src: GUESS (confidence: high) (Iterates 0x2F0-byte records from a2 to a3, calling destructor on each non-null one)
// Iterates 0x2F0-byte records from a2 to a3, calling sub_14143db00 on each non-null one.
#include <windows.h>

extern "C" void destructor_3db00(void* p);  // 14143db00

extern "C" void* sub_14143e8d0(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    (void)unusedArg;
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                destructor_3db00(v);
            v += 0x2F0;
        } while (v != last);
    }
    return result;
}
