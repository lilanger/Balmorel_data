EQUATIONS
QIA_GKE_LO_NS(YYY)              "Capacity constraint on offshore electricity generation (MW) in North Sea"
QIA_GKE_LO_BS(YYY)              "Capacity constraint on offshore electricity generation (MW) in Baltic Sea"
;


* North Sea min cap
QIA_GKE_LO_NS(IY411)..
        SUM(G$(IGOFFSHOREWIND(G)),
        SUM((IA,IR)$(RRRAAA(IR,IA) AND IR_NS(IR) AND IAGK_HASORPOT(IY411,IA,G)),  
        GKFX(IY411,IA,G)
$ifi %DECOM%==yes   -VDECOM_EXO_ACCUM(IY411,IA,G)$IGDECOMEXOPOT(IY411,IA,G)
        + VGKNACCUMNET(IY411,IA,G)$(IAGKNY(IY411,IA,G))))
        =G= OFFSHORE_TARGET_NS(IY411)
;

* Baltic Sea min cap
QIA_GKE_LO_BS(IY411)..
        SUM(G$(IGOFFSHOREWIND(G)),
        SUM((IA,IR)$(RRRAAA(IR,IA) AND IR_BS(IR) AND IAGK_HASORPOT(IY411,IA,G)),  
        GKFX(IY411,IA,G)
$ifi %DECOM%==yes   -VDECOM_EXO_ACCUM(IY411,IA,G)$IGDECOMEXOPOT(IY411,IA,G)
        + VGKNACCUMNET(IY411,IA,G)$(IAGKNY(IY411,IA,G))))
        =G= OFFSHORE_TARGET_BS(IY411)
;

