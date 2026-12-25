// name: BSScrapArray<32-byte named items>::~BSScrapArray  // src: GUESS (confidence: medium) (releases a string in every 32-byte item, then frees the array)
// Releases the name of every item and frees the array.
#include "scrap_array_destroy.h"

extern "C" void sub_140bd7a60(clib::BSScrapArray<bstarray::NamedItem<0x20>>* self) { bstarray::DestroyNamed(self); }
