// attach_technique_statics.h -- the objects that attach effects to a model (BSAttachTechniques). Each class has an Instantiate
// function that keeps its one object and the name it is registered under as static locals; RegisterAttachTechniques
// (1401f5df0) has all four of them inlined.
// (our file, GPL-3.0-or-later)
#pragma once
#include "static_fixed_name.h"

extern "C" void SKD_BY_ADDRESS(140fe0250)(void* technique);                            // BSAttachTechnique::~BSAttachTechnique
extern "C" char SKD_BY_ADDRESS(140fe0290)(const void* name, void* technique) throw(...);  // BSAttachTechniques::Register
extern "C" char DAT_1417fc9e0[];  // BGSParticleArrayAttach vftable
extern "C" char DAT_1417fca68[];  // BGSHavokGeometryAttach vftable
extern "C" char DAT_1417fcae8[];  // BGSNamedNodeAttach vftable

namespace attach_technique {

template <char* kTable> struct Technique {
    const void* vtable;
    constexpr Technique() : vtable(kTable) {}
    __forceinline ~Technique() { SKD_BY_ADDRESS(140fe0250)(this); }
};

__forceinline char InstantiateParticleArray() {
    static Technique<DAT_1417fc9e0> technique;
    static StaticFixedName name("PArrayOnHand");
    return SKD_BY_ADDRESS(140fe0290)(&name, &technique);
}

__forceinline char InstantiateHavokGeometry() {
    static Technique<DAT_1417fca68> technique;
    static StaticFixedName name("HavokGeometry");
    return SKD_BY_ADDRESS(140fe0290)(&name, &technique);
}

__forceinline char InstantiateNamedNode() {
    static Technique<DAT_1417fcae8> technique;
    static StaticFixedName name("NamedNode");
    return SKD_BY_ADDRESS(140fe0290)(&name, &technique);
}

}  // namespace attach_technique
