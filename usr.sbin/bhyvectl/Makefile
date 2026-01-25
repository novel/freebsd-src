.include <src.opts.mk>

.PATH: ${.CURDIR}/${MACHINE_CPUARCH}

PROG=	bhyvectl
SRCS=	bhyvectl.c
PACKAGE=	bhyve

.include "${MACHINE_CPUARCH}/Makefile.inc"

MAN=	bhyvectl.8

LIBADD+=	vmmapi util

CFLAGS+= -I${.CURDIR} -I${SRCTOP}/sys/amd64/vmm

.include <bsd.prog.mk>
