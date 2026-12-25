// ni_point_copy.h -- a point that is copied word by word, as the original's NiPoint3 is.
// SPDX-License-Identifier: GPL-3.0-or-later
//
// The engine's NiPoint3 had a copy constructor and an assignment operator of its own: its copies are three separate moves in the
// executable. clib::NiPoint3 (types/_nested.h) is a plain record, which the compiler copies in two. A local declared as PointCopy
//     PointCopy position = reference->data.location;
// gives the original's code. It is a clib::NiPoint3 everywhere else.
#pragma once
#include "types/_nested.h"

struct PointCopy : clib::NiPoint3 {  // src: GUESS (confidence: medium) (the name is ours; the behaviour is what the copies in the executable show)
    __forceinline PointCopy() {}
    __forceinline PointCopy(const clib::NiPoint3& from) { x = from.x; y = from.y; z = from.z; }
    __forceinline PointCopy(const PointCopy& from) { x = from.x; y = from.y; z = from.z; }
    __forceinline PointCopy& operator=(const clib::NiPoint3& from) { x = from.x; y = from.y; z = from.z; return *this; }
    __forceinline PointCopy& operator=(const PointCopy& from) { x = from.x; y = from.y; z = from.z; return *this; }
};

// A whole transform, copied as the original does: the matrix at once, the position word by word, the scale.
//     CopyTransform(this->world, this->local);
struct TransformCopy {  // src: GUESS (confidence: medium) (clib::NiTransform with a PointCopy in it)
    clib::NiMatrix3 rotate;
    PointCopy translate;
    float scale;
};
static_assert(sizeof(TransformCopy) == sizeof(clib::NiTransform), "TransformCopy layout");

static __forceinline void CopyTransform(clib::NiTransform& to, const clib::NiTransform& from)
{
    reinterpret_cast<TransformCopy&>(to) = reinterpret_cast<const TransformCopy&>(from);
}
