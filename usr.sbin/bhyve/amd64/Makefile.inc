BHYVE_GDB_SUPPORT=

SRCS+=	\
	atkbdc.c	\
	e820.c		\
	fwctl.c		\
	inout.c		\
	ioapic.c	\
	kernemu_dev.c	\
	mem_x86.c	\
	mptbl.c		\
	pci_fbuf.c	\
	pci_gvt-d.c	\
	pci_lpc.c	\
	pci_passthru.c	\
	pci_passthru_quirks.c	\
	pctestdev.c	\
	pm.c		\
	post.c		\
	ps2kbd.c	\
	ps2mouse.c	\
	rfb.c		\
	rtc.c		\
	spinup_ap.c	\
	task_switch.c	\
	vga.c		\
	xmsr.c

.PATH:  ${BHYVE_SYSDIR}/sys/amd64/vmm

.if ${MK_BHYVE_SNAPSHOT} != "no"
SRCS+=	snapshot.c
.endif

SRCS+=	vmm_instruction_emul.c

.if ${MK_BHYVE_SNAPSHOT} != "no"
LIBADD+= ucl xo
.endif

CFLAGS.kernemu_dev.c+=	-I${SRCTOP}/sys/amd64

.if ${MK_BHYVE_SNAPSHOT} != "no"
CFLAGS+= -I${SRCTOP}/contrib/libucl/include
CFLAGS+= -DBHYVE_SNAPSHOT
.endif

SUBDIR+=	kbdlayout
