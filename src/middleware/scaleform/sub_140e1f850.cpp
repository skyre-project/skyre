// name: GFxGlyphPathIterator<GArrayPagedLH_POD>::readPathHeader  // src: GUESS (confidence: medium) (when paths are left, reads the start point and the number of edges of the next one from the paged data)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1f850: paged bit-stream reader; decodes two varints into +0x14/+0x18 and advances +0x8 via sub_140e1e960.

namespace {
// Struct_140e1f850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1f850_unk00 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e1f850_unk00) == 0x20, "Struct_140e1f850_unk00 layout");
}

namespace {
// Struct_140e1f850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1f850_a1 {
    Struct_140e1f850_unk00* pathData;      // 00  src: GUESS (medium)
    unsigned int position;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    int startX;                          // 14  src: GUESS (low)
    int startY;                          // 18  src: GUESS (low)
    int unk1C;                          // 1C
    unsigned int edgeCount;                 // 20  src: GUESS (medium)
    unsigned int edgesPosition;                 // 24  src: GUESS (medium)
    unsigned char isEdgeDataInline;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140e1f850_a1) == 0x30, "Struct_140e1f850_a1 layout");
}
extern "C" long long GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(char* self, unsigned position, int* out);  // 140e1e960

extern "C" void sub_140e1f850(Struct_140e1f850_a1* self) {
    if (self->unk1C) {
        int sizeB = 1;
        unsigned int unk08 = self->position;
        char** t = (char**)self->pathData->unk18;
        signed char ch = *(signed char*)(t[unk08 >> 12] + (unk08 & 0xFFF));
        int unk14 = ch >> 1;
        int sizeA;
        if ((ch & 1) != 0) {
            unsigned int nextA = unk08 + 1;
            sizeA = 2;
            unk14 = (unk14 & 0x7F) | (*(signed char*)(t[nextA >> 12] + (nextA & 0xFFF)) << 7);
        } else {
            sizeA = 1;
        }
        self->startX = unk14;
        self->position += sizeA;
        char** t2 = (char**)self->pathData->unk18;
        char* p = t2[self->position >> 12];
        int v11 = *(signed char*)(p + (self->position & 0xFFF)) >> 1;
        if ((*(signed char*)(p + (self->position & 0xFFF)) & 1) != 0) {
            unsigned int nextB = self->position + 1;
            sizeB = 2;
            v11 = (v11 & 0x7F) | (*(signed char*)(t2[nextB >> 12] + (nextB & 0xFFF)) << 7);
        }
        self->startY = v11;
        self->position += sizeB;
        self->position += GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30((char*)self, self->position, (int*)&self->edgeCount);
        self->edgesPosition = self->position;
        unsigned int unk20 = self->edgeCount;
        self->isEdgeDataInline = 1;
        if ((unk20 & 1) != 0) {
            self->edgesPosition = unk20 >> 1;
            self->edgesPosition += GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30((char*)self, unk20 >> 1, (int*)&self->edgeCount);
            unk20 = self->edgeCount;
            self->isEdgeDataInline = 0;
        }
        self->edgeCount = unk20 >> 1;
    }
}
