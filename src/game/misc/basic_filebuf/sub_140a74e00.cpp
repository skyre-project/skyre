// name: std::basic_filebuf<char,std::char_traits<char> >::_Reset_back  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::_Reset_back, Diaphora partial match (Mnemonics and names, ratio 0.791), agrees with candidate rank 1)
#include "types/basic_filebuf.h"
#include "types/basic_filebuf.h"
#include "global_names.h"  // global names

// Opaque_140a74e00_getAreaBegin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74e00_getAreaBegin;
extern "C" void* DAT_1417c85d0;
extern "C" void* DAT_1417c85f8;

extern "C" char* sub_140a74e00(basic_filebuf* self /* src: GUESS (medium) */) {
    char* getterResult = ((char* (*)(char*))import_eback_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)((char*)self);  // src: GUESS (low)
    if (getterResult == (char*)&self->pushbackChar) {
        Opaque_140a74e00_getAreaBegin* getAreaBegin = (Opaque_140a74e00_getAreaBegin*)*(char**)&self->savedGetBegin;  // src: GUESS (low)
        return ((char* (*)(char*, char*, char*, char*))import_setg_basic_streambuf_DU_char_traits_D_std_std_IEAAXPEAD00_Z)((char*)self, (char*)getAreaBegin, (char*)getAreaBegin, (char*)self->savedGetEnd);
    }
    return getterResult;  // src: GUESS (low)
}
