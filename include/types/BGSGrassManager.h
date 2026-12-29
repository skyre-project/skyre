// BGSGrassManager -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the name) so the class's functions can
// live in a class file. fields: types/Struct_140206b80.h. Name: // src: LE_MAP (member functions of the class in the LE map)
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSGrassManager/BGSGrassManager.cpp, src/shared/tesforms/BGSGrassManager/BGSGrassManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectCELL;  // classhdr: method type
struct Struct_140206b80;  // classhdr: method type
struct BGSGrassManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool AddCellGrassFromBuffer(TESObjectCELL* cellData /* src: GUESS (low) */); // sub_140207980
    SKD_METHOD unsigned char AddCellGrassFromFile(TESObjectCELL* targetCell /* src: GUESS (high) */); // sub_1402081a0
    SKD_METHOD void RemoveCellGrass(TESObjectCELL* arCell /* name src: FO4_PDB */); // sub_1402085e0
    SKD_METHOD void SetEnabled(char flag /* src: GUESS (medium) */); // sub_140208c20
    SKD_METHOD void UpdateGrassRadius();                // sub_140208c60
    static SKD_METHOD long long CreateCellGrassDirectory(); // sub_140208cc0
    SKD_METHOD unsigned CreateGrass(void* a2__p);            // sub_140209020
    SKD_METHOD Struct_140206b80* Construct();           // sub_1402067f0
    SKD_METHOD unsigned ProcessAttachQueue();           // sub_140208b00
    SKD_METHOD bool CheckCreateFromDensity(float scale /* src: GUESS (medium) */, float* grid /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float weight /* src: GUESS (low) */); // sub_140209b90
    SKD_METHOD unsigned AddCellGrass(TESObjectCELL* arCell /* name src: FO4_PDB */, void* abCancel__p); // sub_140206d40
    SKD_METHOD long long UpdateGrassScale(void* ctx__p, void* extra__p); // sub_140208f60
};
