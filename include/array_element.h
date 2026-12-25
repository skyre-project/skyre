// array_element.h -- an element of an array whose pointer has no element type here (our file, GPL-3.0-or-later).
#pragma once

// ARRAY_ELEMENT(T, array, index) is `(T*)array + index`, with the distance computed in the index's own type: a 32-bit index is scaled first and widened
// then, as this code does it. Plain `((T*)array)[index]` widens first and compiles to other instructions; it is used wherever that makes no difference.
// A macro, because this compiler leaves an unused copy of every inline function that is called in the object file, templates and static ones too.
#define ARRAY_ELEMENT(T, array, index) ((T*)((char*)(array) + (index) * (decltype((index) + 0))sizeof(T)))
