// name: hkpSimpleContactConstraintAtomUtil::removeAt  // src: GUESS (confidence: medium) (moves the contact points and their properties behind `point` down by one)
// Removes a contact point and its properties; those behind it move down.
#include "havok_contact_atom.h"

extern "C" void sub_140b7e2b0(hkpSimpleContactConstraintAtom* atom, int point) {
    const int stride = atom->contactPointPropertiesStriding;
    const int numLeft = atom->numContactPoints - 1;
    atom->numContactPoints = numLeft;

    hkContactPoint* points = havok::ContactPoints(atom);
    char* properties = (char*)havok::PropertiesOf(atom, (short)point);
    for (int i = point; i < numLeft; ++i, properties += stride) {
        points[i] = points[i + 1];
        int* to = (int*)properties;
        const int* from = (const int*)(properties + stride);
        for (int word = 0; word < stride / 4; ++word) to[word] = from[word];
    }
}
