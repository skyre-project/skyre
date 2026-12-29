// name: hkTrackerLayoutCalculator::calcTypeInfo  // src: FO4_PDB (order: between 140ac30a0 and 140ac35a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 432, here 608)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac3330: resolve the size/alignment/flags of a type-descriptor node into a 0xE-byte result record.
// Returns 0 on success, 1 when the node cannot be resolved.

namespace {
// Struct_140ac3330_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkTrackerLayoutCalculator, field names from there)
struct Struct_140ac3330_a1 {
    unsigned char _pad_0[0x10];
    unsigned char layoutMap[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac3330_a1) == 0x18, "Struct_140ac3330_a1 layout");
}

namespace {
// Struct_140ac3330_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac3330_e {
    unsigned char _pad_0[0x10];
    unsigned short unk10;               // 10
    unsigned char unk12;                // 12
    unsigned char unk13;                // 13
};
static_assert(sizeof(Struct_140ac3330_e) == 0x14, "Struct_140ac3330_e layout");
}

namespace {
// Struct_140ac3330_a3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac3330_a3_2 {
    unsigned char _pad_0[0xD];
    unsigned char unk0D;  // 0D
};
static_assert(sizeof(Struct_140ac3330_a3_2) == 0xE, "Struct_140ac3330_a3_2 layout");
}

namespace {
// Struct_140ac3330_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac3330_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140ac3330_a2) == 0x28, "Struct_140ac3330_a2 layout");
}

namespace {
// Struct_140ac3330_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac3330_a3 {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140ac3330_a3) == 0x10, "Struct_140ac3330_a3 layout");
}

namespace {
// Struct_140ac3330_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac3330_v9 {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0x14];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x1];
    unsigned short unk3A;  // 3A
    unsigned char _pad_3C[0x1];
    unsigned char unk3D;                // 3D
    unsigned char unk3E;                // 3E
    unsigned char _pad_3F[0x1];
};
static_assert(sizeof(Struct_140ac3330_v9) == 0x40, "Struct_140ac3330_v9 layout");
}
extern "C" unsigned long long hkTrackerLayoutCalculator_calcBasicSize(unsigned int kind);  // 140ac39c0
extern "C" int hkTrackerLayoutCalculator_calcBasicAlignment(unsigned int kind);  // 140ac3940
extern "C" char* hkTrackerLayoutCalculator_getHandler(char* self, void* key);  // 140ac25a0
extern "C" char* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, void* key, int flag);  // 140aa6960
extern "C" char* hkMemoryTracker_getInstance();  // 140ac2240
extern "C" char* hkMemoryTracker_findTypeDefinition(char* reg, void* key);  // 140ac20b0
extern "C" char* hkTrackerLayoutCalculator_getLayout(char* self, unsigned int* node);  // 140ac2720

extern "C" unsigned long long sub_140ac3330(Struct_140ac3330_a1* self, unsigned int* type /* src: GUESS (medium) */, Struct_140ac3330_a3* typeInfo /* src: GUESS (medium) */) {
    unsigned int kind = *type;
    switch ((int)kind) {
    case 1:
    case 2:
        typeInfo->unk00 = hkTrackerLayoutCalculator_calcBasicSize(kind);
        typeInfo->unk08 = hkTrackerLayoutCalculator_calcBasicAlignment(*type);
        typeInfo->unk0C = 1;
        return 0;
    case 3: {
        char* obj = hkTrackerLayoutCalculator_getHandler((char*)self, type + 2);
        if (!obj)
            return 1;
        return (*(unsigned long long (**)(char*, unsigned int*, char*, char*))(*(char**)obj + 0x28))(obj, type, (char*)self, (char*)typeInfo);
    }
    case 0x10:
    case 0x12: {
        Struct_140ac3330_v9* layout = (Struct_140ac3330_v9*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->layoutMap, type, 0);
        if (!layout) {
            char* reg = hkMemoryTracker_getInstance();
            Struct_140ac3330_e* e = (Struct_140ac3330_e*)hkMemoryTracker_findTypeDefinition(reg, type + 2);
            if (e && !e->unk13) {
                typeInfo->unk00 = e->unk10;
                typeInfo->unk08 = e->unk12;
                typeInfo->unk0C = 0;
                return 0;
            }
            layout = (Struct_140ac3330_v9*)hkTrackerLayoutCalculator_getLayout((char*)self, type);
            if (!layout)
                return 1;
        }
        typeInfo->unk00 = layout->unk3A;
        typeInfo->unk08 = layout->unk38;
        if (layout->unk20 > 0 || layout->unk3D) {
            *(unsigned char*)&typeInfo->unk0C = 1;
            ((Struct_140ac3330_a3_2*)typeInfo)->unk0D = layout->unk3E;
        } else {
            *(unsigned char*)&typeInfo->unk0C = 0;
            ((Struct_140ac3330_a3_2*)typeInfo)->unk0D = layout->unk3E;
        }
        return 0;
    }
    case 0x11: {
        char* reg = hkMemoryTracker_getInstance();
        Struct_140ac3330_e* e = (Struct_140ac3330_e*)hkMemoryTracker_findTypeDefinition(reg, type + 2);
        if (!e)
            return 1;
        typeInfo->unk00 = e->unk10;
        typeInfo->unk08 = e->unk12;
        typeInfo->unk0C = 0;
        return 0;
    }
    case 0x13:
        if ((unsigned int)sub_140ac3330(self, (unsigned int*)((Struct_140ac3330_a2*)type)->unk20, typeInfo) == 1)
            return 1;
        *(long long*)&typeInfo->unk00 *= (int)type[6];
        return 0;
    default: {
        typeInfo->unk00 = hkTrackerLayoutCalculator_calcBasicSize(kind);
        int unk08 = hkTrackerLayoutCalculator_calcBasicAlignment(*type);
        typeInfo->unk08 = unk08;
        typeInfo->unk0C = 0;
        if (!typeInfo->unk00 || unk08 <= 0)
            return 1;
        return 0;
    }
    }
}
