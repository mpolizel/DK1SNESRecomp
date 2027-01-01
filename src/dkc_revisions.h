/* The Donkey Kong Country dumps this project builds from. The one place they
 * are listed: src/main.c, src/game_rtl.c and menu/menu.c include this, and
 * tools/dkc_revision.py reads the DKC_REVISION_* lines (keep one per line).
 * Digests are of the image without a copier header.
 *
 * Each revision is a different program (code and data moved), so a build
 * plays only the revision it was generated from.
 *
 *   index, version, save state prefix, label, CRC32, SHA-1, SHA-256
 *
 * The save state prefix is per revision because a state holds the CPU's place
 * in the code. 1.0 keeps "save", so existing states still load. The battery
 * save (saves/save.srm) is shared by all three. */
#ifndef DKC_REVISIONS_H
#define DKC_REVISIONS_H

#define DKC_REVISION_0(X) X(0, "1.0", "save", "Donkey Kong Country (USA)", "c946dca0", "0fcee45d9af5d2f62995ed4b04d22146b906c86b", "fa8cacf5bbfc39ee6bbaa557adf89133d60d42f6cf9e1db30d5a36a469f74d15")
#define DKC_REVISION_1(X) X(1, "1.1", "save_v11_", "Donkey Kong Country (USA) (Rev 1)", "3eaa5697", "8ee954e15b7d77a7941b107c8243b27acebdcbc0", "df2644d435330192a13768cc1f79c5aa3084a64217a5250c6dd4ffdbe2175be4")
#define DKC_REVISION_2(X) X(2, "1.2", "save_v12_", "Donkey Kong Country (USA) (Rev 2)", "762af827", "cd606e77ab2034438e06891cd2d067dad69b4d1a", "628147468c3539283197f58f03b94df49758a332831857481ea9cc31645f0527")

#define DKC_REVISIONS(X) DKC_REVISION_0(X) DKC_REVISION_1(X) DKC_REVISION_2(X)
#define DKC_NUM_REVISIONS 3

#endif
