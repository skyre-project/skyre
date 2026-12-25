// name: PathReader::ReadEdge_140e1da30  // src: GUESS (confidence: medium) (the pair of 140e1d970; they differ in how the numbers are packed)
// Reads the next edge of a path and makes its points absolute.
#include "gfx_path_edges.h"

extern "C" int UnpackEdge(gfx::PathReader* reader, unsigned position, gfx::Edge* edge);  // 140e1e140: unpacks one edge

extern "C" void sub_140e1da30(gfx::PathReader* self, gfx::Edge* edge) { gfx::ReadEdge(self, edge, UnpackEdge); }
