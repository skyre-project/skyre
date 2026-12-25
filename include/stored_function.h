// stored_function.h -- a call through a function pointer that an object keeps in one of its fields.
// OUR code, GPL-3.0-or-later.
//
// This is no virtual call: the pointer lies in the object itself, not in a table. Behaviour tree nodes are the usual case; they are
// templates over the function they were made with, and the view structs keep that field as bytes because its signature differs per node:
//
//     if ((*(FunctionPointer<bool(char*)>*)this->unk28)(actor))
#pragma once

template <class Signature>
using FunctionPointer = Signature*;
