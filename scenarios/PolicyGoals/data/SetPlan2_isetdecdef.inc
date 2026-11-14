SETS
IGOFFSHOREWIND(GGG)       "Offshore wind technologies"

* Based on 'RRR'
IR_NS(RRR)   'North Sea regions' / FR, BE, NL, DE4-W, DK1, IE, UK, NO1, NO2, NO3, NO4, NO5 /                      
IR_BS(RRR)   'Baltic Sea regions' / DK2, DE4-N, DE4-E, PL, SE1, SE2, SE3, SE4, FIN, LT, LV, EE /
;

* Based on 'GDTECHGROUP'
IGOFFSHOREWIND(G)   = YES$(GDATA(G,'GDTECHGROUP') EQ WINDTURBINE_OFFSHORE);




