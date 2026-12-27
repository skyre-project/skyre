// hkgpAbstractMesh<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 4 instances of the class template own functions here, e.g. hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::Tr)
// CLASS MODE: virtual slots and the methods of src/game/misc/UhkContainerHeapAllocator/hkgpAbstractMesh.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkReferencedObject.h"


struct hkgpAbstractMesh : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpAbstractMesh();                 // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD hkgpAbstractMesh* DeletingDtor_1410ebca0(unsigned int flags /* src: GUESS (high) */); // sub_1410ebca0
    SKD_METHOD long long Reset();                       // sub_1410ec0e0
    SKD_METHOD void* DeletingDtor_1410f9d70(unsigned int flags); // sub_1410f9d70
    SKD_METHOD long long Shutdown();                    // sub_141100bc0
    SKD_METHOD void* DeletingDtor_hkContainerHeapAllocator(unsigned int flags); // sub_141151200
    SKD_METHOD hkgpAbstractMesh* DeletingDtor_1411512c0(unsigned int flags /* src: GUESS (medium) */); // sub_1411512c0
    SKD_METHOD __int64 reset_hkgpTriangulatorType();    // sub_1411582a0
    SKD_METHOD long long reset_1411582c0();             // sub_1411582c0
};

static_assert(sizeof(hkgpAbstractMesh) == 0x10, "hkgpAbstractMesh layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
