// name: BSScrapArray<160-byte named items>::~BSScrapArray  // src: GUESS (confidence: medium) (releases a string in every 160-byte item, then frees the array)
// Releases the name of every item and frees the array.
#include "scrap_array_destroy.h"

extern "C" void sub_140bd7b70(clib::BSScrapArray<bstarray::NamedItem<0xA0>>* self) { bstarray::DestroyNamed(self); }
