// name: BucketTable_GetSingleton_AtExitDtor  // src: GUESS (confidence: medium) (atexit stub running eh_vector_destructor over the static array that GetSingleton's function-local st)
// sub_1417b1930 -- atexit destructor registered by the function-local static in sub_140eb2af0: runs the
// element dtor sub_140eb2790 over the 0x20 x 8-byte array at DAT_143301590 (CRT eh-vector-destructor
// iterator, as the compiler emits for a static array of objects with a destructor).
#include "global_names.h"  // global names
extern "C" {
void __cdecl _eh_vector_destructor_iterator_(void* array, unsigned long long size, unsigned long long count,
                                             void (*dtor)(void*));
void EmptyElementDestructor_b2790(void*);
extern char DAT_143301590[];
}

extern "C" void sub_1417b1930(void) {
  _eh_vector_destructor_iterator_(BucketTable_GetSingleton_static_data_2, 8, 0x20, EmptyElementDestructor_b2790);
}
