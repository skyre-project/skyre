// name: GFxMovieRoot::FindPreviousSessionFrameActions  // src: GUESS (confidence: low) (goes back through the action levels for the entries of a character; AddDisplayObject and CallFrameActions call it)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d46c50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d46c50_a1 {
    unsigned char _pad_0[0x2510];
    unsigned char unk2510[0x8];  // 2510  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d46c50_a1) == 0x2518, "Struct_140d46c50_a1 layout");
}

namespace {
// Struct_140d46c50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46c50_unk00 {
    unsigned char _pad_0[0x298];
    unsigned char unk298[0x8];          // 298  src: SHAPE (embedded object: address only)
    unsigned char unk2A0[0x8];          // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d46c50_unk00) == 0x2B8, "Struct_140d46c50_unk00 layout");
}

namespace {
// Struct_140d46c50_v2_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46c50_v2_el {
    char* unk00;                        // 00
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140d46c50_v2_el) == 0x18, "Struct_140d46c50_v2_el layout");
}

namespace {
// Struct_140d46c50_v2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxMovieRoot::ActionQueueType, field names from there)
struct Struct_140d46c50_v2 {
    unsigned char _pad_0[0x90];
    int ModId;  // 90
};
static_assert(sizeof(Struct_140d46c50_v2) == 0x94, "Struct_140d46c50_v2 layout");
}

namespace {
// Struct_140d46c50_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46c50_v12 {
    Struct_140d46c50_unk00* unk00;  // 00
    unsigned char _pad_8[0x8E];
    char unk96;  // 96
    unsigned char _pad_97[0x1];
};
static_assert(sizeof(Struct_140d46c50_v12) == 0x98, "Struct_140d46c50_v12 layout");
}

namespace {
// Struct_140d46c50_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46c50_v9 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    long long unk48;                    // 48
    unsigned char unk50[0x18];          // 50  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140d46c50_v9) == 0x70, "Struct_140d46c50_v9 layout");
}
extern "C" long long GFxMovieRoot_ActionQueueType_AddToFreeList(char* p, char* n);  // 140d42df0

extern "C" long long sub_140d46c50(Struct_140d46c50_a1* self /* src: GUESS (medium) */, int a2) {
    Struct_140d46c50_v2* unk2510;
    int index;
    int searchPriority;
    char* v6;
    char* result;
    int unk90;
    Struct_140d46c50_v9* unk00;
    char* previousEntry;
    char* nextEntry;
    Struct_140d46c50_v12* unk10;

    unk2510 = (Struct_140d46c50_v2*)&self->unk2510;
    index = 0;
    searchPriority = 0;
    v6 = 0;
    for (;;) {
        result = nullptr;
        unk90 = unk2510->ModId;
        unk00 = 0;
        if (unk90 == searchPriority) {
            result = (char*)(index);
            unk90 = searchPriority;
        }
        index = (int)result;
        if (index < 6) {
            for (;;) {
                previousEntry = 0;
                unk00 = (Struct_140d46c50_v9*)((Struct_140d46c50_v2_el*)unk2510)[(long long)index].unk00;
                if (unk00) {
                    while (unk00->unk68 != a2) {
                        previousEntry = (char*)unk00;
                        unk00 = (Struct_140d46c50_v9*)unk00->unk00;
                        if (!unk00)
                            break;
                    }
                    if (unk00)
                        break;
                }
                if (++index >= 6)
                    goto LABEL_22;
            }
            nextEntry = (char*)unk00->unk00;
            if (previousEntry)
                *(char**)previousEntry = nextEntry;
            else
                ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].unk00 = nextEntry;
            if (!unk00->unk00)
                ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].unk10 = previousEntry;
            result = (char*)(3LL * index);
            if ((char*)unk00 == ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].unk08) {
                result = (char*)unk00->unk00;
                if (!result)
                    result = previousEntry;
                ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].unk08 = result;
            }
            unk00->unk00 = 0;
        }
    LABEL_22:
        if (v6)
            result = (char*)(GFxMovieRoot_ActionQueueType_AddToFreeList((char*)unk2510, v6));
        v6 = (char*)unk00;
        if (!unk00)
            return (long long)result;
        unk10 = (Struct_140d46c50_v12*)unk00->unk10;
        if (unk10 && !(unk10->unk96 & 0x10)) {
            switch (unk00->unk08) {
            case 1:
                (*(void (**)(void*, long long))(unk10->unk00)->unk298)(unk10, unk00->unk18);
                break;
            case 2:
                (*(void (**)(void*, void*))(unk10->unk00)->unk2A0)(unk10, &unk00->unk20);
                break;
            case 3:
                (*(void (**)(void*, void*, void*))(unk10->unk00)->unk2A8)(unk10, &unk00->unk30, &unk00->unk50);
                break;
            case 4:
                (*(void (**)(void*, long long, void*))(unk10->unk00)->unk2B0)(unk10, unk00->unk48, &unk00->unk50);
                break;
            default:
                break;
            }
        }
        searchPriority = unk90;
    }
}
